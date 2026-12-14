// @category swos
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.app.decompiler.*;
import ghidra.util.task.*;
import java.io.*;

public class DecompileAt extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        PrintWriter dw = new PrintWriter(new FileWriter("/tmp/swos_decomp_extra.c"));
        for (String s : args) {
            Address a = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(s);
            if (getFunctionAt(a) == null) {
                try { disassemble(a); } catch (Exception e) { println("dis err "+e); }
                try { createFunction(a, "FUNC_" + s.substring(2)); } catch (Exception e) { println("create err "+e); }
            }
            Function f = getFunctionContaining(a);
            if (f == null) { println("NOFUNC " + s); continue; }
            println("FUNC " + f.getEntryPoint() + " size=" + f.getBody().getNumAddresses());
            DecompileResults res = decomp.decompileFunction(f, 120, mon);
            if (res != null && res.decompileCompleted()) {
                dw.println("\n/* ==== FUNC " + f.getEntryPoint() + " ==== */");
                dw.println(res.getDecompiledFunction().getC());
            } else {
                println("DECOMP FAIL " + s);
            }
        }
        dw.close();
    }
}
