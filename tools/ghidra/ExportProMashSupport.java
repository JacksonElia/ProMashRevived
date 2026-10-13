// Add thunk metadata and assembly fallback for failed C-like exports.
// @category ProMash
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import com.google.gson.*;
import java.nio.file.*;
import java.nio.charset.StandardCharsets;
import java.io.*;

public class ExportProMashSupport extends GhidraScript {
    @Override
    public void run() throws Exception {
        Path out = Paths.get(getScriptArgs()[0]);
        Files.createDirectories(out.resolve("unresolved_assembly"));
        Gson gson = new GsonBuilder().setPrettyPrinting().create();
        JsonArray rows = JsonParser.parseString(Files.readString(out.resolve("functions.json"))).getAsJsonArray();
        int thunks = 0, fallbacks = 0;
        for (JsonElement element : rows) {
            monitor.checkCancelled();
            JsonObject row = element.getAsJsonObject();
            String address = row.get("address").getAsString();
            Function function = getFunctionAt(toAddr(address));
            if (function == null) throw new IOException("Function not found: " + address);
            row.addProperty("is_thunk", function.isThunk());
            if (function.isThunk()) {
                thunks++;
                Function target = function.getThunkedFunction(true);
                if (target != null) row.addProperty("thunk_target", target.getEntryPoint().toString());
            }
            if (!row.get("status").getAsString().equals("failed")) continue;
            String filename = "unresolved_assembly/" + address + ".asm";
            try (BufferedWriter writer = Files.newBufferedWriter(out.resolve(filename), StandardCharsets.UTF_8)) {
                writer.write("; Ghidra disassembly fallback; C-like reconstruction failed.\n");
                writer.write("; Function: " + function.getName() + "; entry: " + address + "\n");
                if (row.has("thunk_target")) writer.write("; Thunk target: " + row.get("thunk_target").getAsString() + "\n");
                InstructionIterator instructions = currentProgram.getListing().getInstructions(function.getBody(), true);
                while (instructions.hasNext()) {
                    Instruction instruction = instructions.next();
                    StringBuilder hex = new StringBuilder();
                    for (byte value : instruction.getBytes()) hex.append(String.format("%02x ", value & 255));
                    writer.write(instruction.getAddress() + "  " + hex + "  " + instruction + "\n");
                }
            }
            row.addProperty("assembly_file", filename);
            fallbacks++;
        }
        Files.writeString(out.resolve("functions.json"), gson.toJson(rows) + "\n", StandardCharsets.UTF_8);
        JsonObject summary = JsonParser.parseString(Files.readString(out.resolve("summary.json"))).getAsJsonObject();
        summary.addProperty("thunk_entries", thunks);
        summary.addProperty("assembly_fallbacks", fallbacks);
        summary.addProperty("executable_sha256", currentProgram.getExecutableSHA256());
        Files.writeString(out.resolve("summary.json"), gson.toJson(summary) + "\n", StandardCharsets.UTF_8);
        println("SUPPORT EXPORT COMPLETE: " + thunks + " thunk entries; " + fallbacks + " assembly fallbacks");
    }
}
