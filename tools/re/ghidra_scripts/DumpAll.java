// @category swos
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import ghidra.program.model.symbol.*;
import ghidra.app.decompiler.*;
import ghidra.util.task.*;
import java.io.*;

public class DumpAll extends GhidraScript {
    public void run() throws Exception {
        Program prog = currentProgram;
        Listing listing = prog.getListing();
        FunctionManager fm = prog.getFunctionManager();
        ReferenceManager refm = prog.getReferenceManager();

        PrintWriter sw = new PrintWriter(new FileWriter("/tmp/swos_strings.txt"));
        DataIterator di = listing.getDefinedData(true);
        while (di.hasNext()) {
            Data d = di.next();
            DataType t = d.getDataType();
            String tn = t.getName().toLowerCase();
            if (tn.contains("string") || tn.contains("char")) {
                String val = d.getDefaultValueRepresentation();
                StringBuilder sb = new StringBuilder();
                ReferenceIterator ri = refm.getReferencesTo(d.getAddress());
                while (ri.hasNext()) {
                    Reference r = ri.next();
                    if (sb.length()>0) sb.append(",");
                    sb.append(r.getFromAddress());
                }
                sw.println("STR " + d.getAddress() + " " + val + " REFS=" + sb);
            }
        }
        sw.close();

        PrintWriter fw = new PrintWriter(new FileWriter("/tmp/swos_funcs.txt"));
        PrintWriter dw = new PrintWriter(new FileWriter("/tmp/swos_decomp.c"));
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(prog);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        FunctionIterator fi = fm.getFunctions(true);
        int n=0;
        while (fi.hasNext()) {
            Function f = fi.next();
            fw.println(f.getEntryPoint() + " size=" + f.getBody().getNumAddresses() + " " + f.getName());
            if (f.isExternal() || f.getBody().getNumAddresses() == 0) continue;
            DecompileResults res = decomp.decompileFunction(f, 60, mon);
            if (res != null && res.decompileCompleted()) {
                dw.println("\n/* ==== FUNC " + f.getEntryPoint() + " " + f.getName() + " ==== */");
                dw.println(res.getDecompiledFunction().getC());
            }
            n++;
        }
        fi = null;
        fw.close();
        dw.close();
        println("Dumped " + n + " functions");
    }
}
