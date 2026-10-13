// Export all automatically discovered functions as C-like reference code.
// @category ProMash
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import com.google.gson.GsonBuilder;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.io.*;
import java.util.*;

public class ExportProMash extends GhidraScript {
    private void json(Path path, Object value) throws IOException {
        Files.writeString(path, new GsonBuilder().setPrettyPrinting().create().toJson(value) + "\n",
            StandardCharsets.UTF_8);
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 1) throw new IllegalArgumentException("Expected output directory");
        Path out = Paths.get(args[0]);
        Files.createDirectories(out.resolve("functions"));
        DecompInterface decompiler = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        options.grabFromProgram(currentProgram);
        decompiler.setOptions(options);
        decompiler.toggleCCode(true);
        decompiler.toggleSyntaxTree(false);
        decompiler.setSimplificationStyle("decompile");
        if (!decompiler.openProgram(currentProgram)) {
            throw new IOException(decompiler.getLastMessage());
        }
        List<Map<String, Object>> index = new ArrayList<>();
        int ok = 0, failed = 0, skipped = 0;
        try (BufferedWriter combined = Files.newBufferedWriter(out.resolve("ProMash.decompiled.c"), StandardCharsets.UTF_8)) {
            combined.write("/* Ghidra reconstructed reference code. NOT original source and NOT a buildable project.\n"
                + " * Types, names, control flow, and inferred signatures may be incomplete or wrong.\n"
                + " * Windows APIs, runtime code, data, and resources require separate treatment.\n"
                + " * See functions.json for coverage and failures. */\n\n");
            FunctionIterator functions = currentProgram.getFunctionManager().getFunctions(true);
            while (functions.hasNext() && !monitor.isCancelled()) {
                Function function = functions.next();
                String address = function.getEntryPoint().toString();
                Map<String, Object> row = new LinkedHashMap<>();
                row.put("address", address);
                row.put("name", function.getName());
                row.put("body_bytes", function.getBody().getNumAddresses());
                row.put("signature", function.getSignature().toString());
                if (function.isExternal()) {
                    row.put("status", "external");
                    skipped++;
                } else {
                    DecompileResults result = decompiler.decompileFunction(function, 60, monitor);
                    String message = result.getErrorMessage();
                    if (message != null && !message.isEmpty()) row.put("message", message);
                    if (result.decompileCompleted() && result.getDecompiledFunction() != null) {
                        String filename = address + "_" + function.getName().replaceAll("[^a-zA-Z0-9_.-]", "_") + ".c";
                        String code = "/* Address: " + address + "; Ghidra reconstructed reference code. */\n"
                            + result.getDecompiledFunction().getC();
                        Files.writeString(out.resolve("functions").resolve(filename), code, StandardCharsets.UTF_8);
                        combined.write(code);
                        combined.write("\n\n");
                        row.put("status", "decompiled");
                        row.put("file", "functions/" + filename);
                        ok++;
                    } else {
                        row.put("status", "failed");
                        failed++;
                    }
                }
                index.add(row);
                if (index.size() % 100 == 0) {
                    println("EXPORT: " + index.size() + " functions; " + ok + " decompiled; " + failed + " failed");
                    json(out.resolve("functions.json"), index);
                    combined.flush();
                }
            }
        } finally {
            decompiler.dispose();
            json(out.resolve("functions.json"), index);
        }

        List<Map<String, Object>> strings = new ArrayList<>();
        DataIterator data = currentProgram.getListing().getDefinedData(true);
        while (data.hasNext()) {
            Data item = data.next();
            if (!(item.getValue() instanceof String)) continue;
            Map<String, Object> row = new LinkedHashMap<>();
            row.put("address", item.getAddress().toString());
            row.put("value", item.getValue().toString());
            List<Map<String, String>> refs = new ArrayList<>();
            ReferenceIterator references = currentProgram.getReferenceManager().getReferencesTo(item.getAddress());
            while (references.hasNext()) {
                Reference ref = references.next();
                Function containing = getFunctionContaining(ref.getFromAddress());
                Map<String, String> link = new LinkedHashMap<>();
                link.put("from", ref.getFromAddress().toString());
                if (containing != null) {
                    link.put("function", containing.getName());
                    link.put("function_address", containing.getEntryPoint().toString());
                }
                refs.add(link);
            }
            row.put("references", refs);
            strings.add(row);
        }
        json(out.resolve("strings.json"), strings);
        Map<String, Object> summary = new LinkedHashMap<>();
        summary.put("program", currentProgram.getName());
        summary.put("language", currentProgram.getLanguageID().toString());
        summary.put("compiler_spec", currentProgram.getCompilerSpec().getCompilerSpecID().toString());
        summary.put("image_base", currentProgram.getImageBase().toString());
        summary.put("discovered_functions", index.size());
        summary.put("decompiled", ok);
        summary.put("failed", failed);
        summary.put("skipped_external", skipped);
        summary.put("cancelled", monitor.isCancelled());
        summary.put("defined_strings", strings.size());
        json(out.resolve("summary.json"), summary);
        println("EXPORT COMPLETE: " + ok + " decompiled; " + failed + " failed; " + strings.size() + " strings");
    }
}
