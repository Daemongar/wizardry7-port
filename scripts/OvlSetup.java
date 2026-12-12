// Pre-analysis setup for a DS.EXE + overlay flat image. Args: codeStart codeEnd entry (hex)
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.program.model.lang.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.symbol.*;
import ghidra.program.database.SpecExtension;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import java.math.BigInteger;
import java.util.*;

public class OvlSetup extends GhidraScript {
    Address seg(int o) { return ((SegmentedAddressSpace)currentProgram.getAddressFactory().getDefaultAddressSpace()).getAddress(0, o); }
    void dis(Address a) {
        if (getInstructionAt(a) == null) new DisassembleCommand(a, null, true).applyTo(currentProgram, monitor);
    }
    Function fn(int off, String name) throws Exception {
        Address a = seg(off);
        dis(a);
        Function f = getFunctionAt(a);
        if (f == null) f = createFunction(a, name);
        else if (name != null) f.setName(name, SourceType.USER_DEFINED);
        return f;
    }
    void sig(Function f, DataType ret, String... names) throws Exception {
        List<ParameterImpl> ps = new ArrayList<>();
        for (String n : names) ps.add(new ParameterImpl(n, IntegerDataType.dataType, currentProgram));
        f.updateFunction("__cdecl16near", new ReturnParameterImpl(ret, currentProgram), ps,
            Function.FunctionUpdateType.DYNAMIC_STORAGE_FORMAL_PARAMS, true, SourceType.USER_DEFINED);
    }
    public void run() throws Exception {
        String[] a = getScriptArgs();
        int cs = Integer.parseInt(a[0], 16), ce = Integer.parseInt(a[1], 16), entry = Integer.parseInt(a[2], 16);
        ProgramContext ctx = currentProgram.getProgramContext();
        Memory mem = currentProgram.getMemory();
        Address lo = mem.getMinAddress(), hi = mem.getMaxAddress();
        for (String r : new String[]{"DS", "SS"}) ctx.setValue(ctx.getRegister(r), lo, hi, BigInteger.valueOf(0x0FF6));
        ctx.setValue(ctx.getRegister("CS"), lo, hi, BigInteger.ZERO);
        String fix = "<callfixup name=\"enter_helper\"><target name=\"__enter\"/><pcode><body><![CDATA[\n" +
            "BP = SP;\nSP = SP + AX;\n]]></body></pcode></callfixup>";
        new SpecExtension(currentProgram).addReplaceCompilerSpecExtension(fix, monitor);

        byte[] b = new byte[0x10000];
        mem.getBytes(seg(0), b, 0, 0xFF60);

        // 1. switch tables: <table> 3D nn nn 73 08 93 D1 E3 2E FF A7 tl th
        List<int[]> sw = new ArrayList<>();
        for (int i = 0; i + 13 <= 0xFF60; i++) {
            if ((b[i]&0xff)==0x3D && (b[i+3]&0xff)==0x73 && (b[i+4]&0xff)==0x08 && (b[i+5]&0xff)==0x93 &&
                (b[i+6]&0xff)==0xD1 && (b[i+7]&0xff)==0xE3 && (b[i+8]&0xff)==0x2E && (b[i+9]&0xff)==0xFF && (b[i+10]&0xff)==0xA7) {
                int n = (b[i+1]&0xff) | ((b[i+2]&0xff)<<8);
                int tbl = (b[i+11]&0xff) | ((b[i+12]&0xff)<<8);
                if (n <= 0 || n > 400 || tbl + 2*n > i + 1 || tbl < i - 2*n - 64) continue;
                Address ta = seg(tbl);
                clearListing(ta, seg(tbl + 2*n - 1));
                createData(ta, new ArrayDataType(WordDataType.dataType, n, 2));
                sw.add(new int[]{i + 8, tbl, n});
            }
        }
        // 2. seed function starts: B8 lo hi E8 rel -> __enter, anywhere in the image
        List<Integer> starts = new ArrayList<>();
        for (int i = 0; i + 6 <= 0xFF60; i++) {
            if ((b[i]&0xff)==0xB8 && (b[i+3]&0xff)==0xE8) {
                int rel = (b[i+4]&0xff) | ((b[i+5]&0xff)<<8);
                if (((i + 6 + rel) & 0xffff) == 0x4452 && (i < 0x5055 || (i >= cs && i < ce))) starts.add(i);
            }
        }
        fn(0x4452, "__enter");
        for (int s : starts) dis(seg(s));
        dis(seg(cs)); dis(seg(entry));
        // 3. add computed-jump refs for each switch, disassemble targets
        ReferenceManager rm = currentProgram.getReferenceManager();
        for (int[] s : sw) {
            Address ja = seg(s[0]);
            dis(ja);
            if (getInstructionAt(ja) == null) continue;
            for (int k = 0; k < s[2]; k++) {
                int t = (b[s[1]+2*k]&0xff) | ((b[s[1]+2*k+1]&0xff)<<8);
                Address tgt = seg(t);
                rm.addMemoryReference(ja, tgt, RefType.COMPUTED_JUMP, SourceType.USER_DEFINED, 0);
                dis(tgt);
            }
        }
        // 4. create functions
        for (int s : starts) fn(s, null);
        fn(cs, "ovl_main");
        fn(entry, "ovl_entry");
        for (Function f : currentProgram.getFunctionManager().getFunctions(true))
            CreateFunctionCmd.fixupFunctionBody(currentProgram, f, monitor);

        // 5. known resident helpers
        fn(0x39a3, "rand");
        fn(0x07f0, "random");      // random(n) = rand() % n, 0 if n<=0
        fn(0x0809, "clamp");       // clamp(v, lo, hi)
        fn(0x4ad7, "strlen");
        Function ld = fn(0x49e6, "__ldiv");  // DX:AX / BX:CX -> DX:AX (signed)
        Register AX = currentProgram.getRegister("AX"), DX = currentProgram.getRegister("DX"),
                 BX = currentProgram.getRegister("BX"), CX = currentProgram.getRegister("CX");
        DataType L = LongDataType.dataType;
        ld.setCustomVariableStorage(true);
        ld.updateFunction(null,
            new ReturnParameterImpl(L, new VariableStorage(currentProgram, DX, AX), currentProgram),
            Function.FunctionUpdateType.CUSTOM_STORAGE, true, SourceType.USER_DEFINED,
            new ParameterImpl("num", L, new VariableStorage(currentProgram, DX, AX), currentProgram),
            new ParameterImpl("den", L, new VariableStorage(currentProgram, BX, CX), currentProgram));
        sig(fn(0x07f0, "random"), IntegerDataType.dataType, "n");
        sig(fn(0x0809, "clamp"), IntegerDataType.dataType, "v", "lo", "hi");
        sig(fn(0x39a3, "rand"), IntegerDataType.dataType);
        println("Seeded " + starts.size() + " functions, " + sw.size() + " switch tables");
    }
}
