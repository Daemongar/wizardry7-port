// Remove false functions (switch-case targets, jump-only targets, generated stubs) and regrow bodies. Args: codeStart codeEnd
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import java.util.*;

public class OvlCleanup extends GhidraScript {
    public void run() throws Exception {
        String[] a = getScriptArgs();
        long ce = Long.parseLong(a[1], 16);
        ReferenceManager rm = currentProgram.getReferenceManager();
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing lst = currentProgram.getListing();
        List<Function> kill = new ArrayList<>();
        for (Function f : fm.getFunctions(true)) {
            String n = f.getName();
            if (n.equals("ovl_main") || n.equals("ovl_entry") || n.startsWith("__") || n.equals("rand") || n.equals("random") || n.equals("clamp") || n.equals("strlen")) continue;
            long off = f.getEntryPoint().getOffset();
            int b0 = getByte(f.getEntryPoint()) & 0xff;
            boolean realCall = false, anyRef = false;
            for (Reference r : rm.getReferencesTo(f.getEntryPoint())) {
                Instruction ins = lst.getInstructionAt(r.getFromAddress());
                if (ins == null) continue;
                anyRef = true;
                if (ins.getMnemonicString().toUpperCase().startsWith("CALL")) realCall = true;
            }
            byte[] pb = getBytes(f.getEntryPoint(), 6);
            int rel = (pb[4] & 0xff) | ((pb[5] & 0xff) << 8);
            boolean prologue = ((pb[0] & 0xff) == 0xB8 && (pb[3] & 0xff) == 0xE8 && ((off + 6 + rel) & 0xffff) == 0x4452)
                || ((pb[0] & 0xff) == 0x55 && (pb[1] & 0xff) == 0x8B && (pb[2] & 0xff) == 0xEC);
            if ((off >= ce && off < 0xFF60) || (anyRef && !realCall && !prologue)) kill.add(f);
        }
        for (Function f : kill) {
            for (Reference r : rm.getReferencesTo(f.getEntryPoint())) {
                Instruction ins = lst.getInstructionAt(r.getFromAddress());
                if (ins != null && ins.getFlowOverride() != FlowOverride.NONE) ins.setFlowOverride(FlowOverride.NONE);
            }
            fm.removeFunction(f.getEntryPoint());
        }
        for (Instruction ins : lst.getInstructions(true))
            if (ins.getFlowOverride() == FlowOverride.CALL_RETURN && ins.getMnemonicString().toUpperCase().startsWith("JMP")) {
                Function t = null;
                for (Reference r : ins.getReferencesFrom()) t = fm.getFunctionAt(r.getToAddress());
                if (t == null) ins.setFlowOverride(FlowOverride.NONE);
            }
        for (Function f : fm.getFunctions(true)) CreateFunctionCmd.fixupFunctionBody(currentProgram, f, monitor);
        println("Removed " + kill.size() + " false functions");
    }
}
