// Print disassembly for an address range of the current program (offsets in segment 0000).
// Args: startHex endHex outFile.  Disassembles the range first (fixes undecoded jump-table targets).
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.io.*;

public class ListRange extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
        long s = Long.parseLong(a[0], 16), e = Long.parseLong(a[1], 16);
        try (PrintWriter w = new PrintWriter(new FileWriter(a[2]))) {
            for (int k = 3; k < a.length; k++) {
                Address t = sp.getAddress(Long.parseLong(a[k], 16));
                new DisassembleCommand(t, null, true).applyTo(currentProgram);
            }
            AddressSet set = new AddressSet(sp.getAddress(s), sp.getAddress(e));
            InstructionIterator it = currentProgram.getListing().getInstructions(set, true);
            while (it.hasNext()) {
                Instruction i = it.next();
                w.println(i.getAddress() + "  " + i.toString());
            }
        }
    }
}
