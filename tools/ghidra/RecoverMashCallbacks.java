import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;

public class RecoverMashCallbacks extends GhidraScript {
    public void run() throws Exception {
        Path out = Paths.get(getScriptArgs()[0]); Files.createDirectories(out);
        DecompInterface decompiler = new DecompInterface(); decompiler.openProgram(currentProgram);
        String[] args = getScriptArgs();
        String[] targets = args.length > 1 ? java.util.Arrays.copyOfRange(args, 1, args.length) : new String[]{"0049f830", "004c9d60"};
        for (String value : targets) {
            var address = toAddr(value);
            Function function = getFunctionAt(address);
            if (function == null) { disassemble(address); function = createFunction(address, "RecoveredMash_" + value); }
            if (function == null) throw new Exception("Could not recover " + value);
            DecompileResults result = decompiler.decompileFunction(function, 90, monitor);
            if (!result.decompileCompleted()) throw new Exception(result.getErrorMessage());
            Files.writeString(out.resolve(value + ".c"), result.getDecompiledFunction().getC());
            StringBuilder assembly = new StringBuilder();
            for (var instructions = currentProgram.getListing().getInstructions(function.getBody(), true); instructions.hasNext();) {
                var instruction = instructions.next(); assembly.append(instruction.getAddress()).append(" ").append(instruction).append("\n");
            }
            Files.writeString(out.resolve(value + ".asm"), assembly.toString());
            println("Recovered mash callback " + value);
        }
        decompiler.dispose();
    }
}
