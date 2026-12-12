// Decompile every function in [codeStart, codeEnd) and write to a file. Args: codeStart codeEnd outFile
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.io.*;

public class OvlExport extends GhidraScript {
    public void run() throws Exception {
        String[] a = getScriptArgs();
        long cs = Long.parseLong(a[0], 16), ce = Long.parseLong(a[1], 16);
        DecompInterface d = new DecompInterface();
        d.openProgram(currentProgram);
        int count = 0;
        try (PrintWriter w = new PrintWriter(new FileWriter(a[2]))) {
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                long off = f.getEntryPoint().getOffset();
                if (off < cs || off >= ce) continue;
                DecompileResults r = d.decompileFunction(f, 60, monitor);
                w.println("// ===== " + f.getName() + " @ " + f.getEntryPoint());
                w.println(r.decompileCompleted() ? r.getDecompiledFunction().getC() : "// decompile failed: " + r.getErrorMessage());
                count++;
            }
        }
        println("Exported " + count + " functions");
    }
}
