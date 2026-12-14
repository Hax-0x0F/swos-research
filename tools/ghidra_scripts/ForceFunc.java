// @category swos
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.decompiler.*;
import java.io.*;

public class ForceFunc extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
        Address start = sp.getAddress(args[0]);
        Address branch = sp.getAddress(args[1]);
        FunctionManager fm = currentProgram.getFunctionManager();
        Function old = fm.getFunctionContaining(start);
        if (old != null) fm.removeFunction(old.getEntryPoint());
        ReferenceManager rm = currentProgram.getReferenceManager();
        for (int i=2;i<args.length;i++) {
            Address a = sp.getAddress(args[i]);
            AddressSet set = new AddressSet(a,a);
            DisassembleCommand cmd = new DisassembleCommand(set, null, true);
            boolean ok = cmd.applyTo(currentProgram, monitor);
            println("disasm "+a+" ok="+ok+" inst="+getInstructionAt(a));
            rm.addMemoryReference(branch, a, RefType.COMPUTED_JUMP, SourceType.USER_DEFINED, 0);
        }
        CreateFunctionCmd c = new CreateFunctionCmd(start);
        c.applyTo(currentProgram, monitor);
        Function f = fm.getFunctionContaining(start);
        PrintWriter dw = new PrintWriter(new FileWriter("/tmp/swos_decomp_force.c"));
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        if (f == null) { println("NOFUNC "+start); }
        else {
            println("FUNC "+f.getEntryPoint()+" size="+f.getBody().getNumAddresses()+" ranges="+f.getBody().getNumAddressRanges());
            DecompileResults res = decomp.decompileFunction(f, 120, monitor);
            if (res != null && res.decompileCompleted()) dw.println(res.getDecompiledFunction().getC());
            else println("DECOMP FAIL");
        }
        dw.close();
    }
}
