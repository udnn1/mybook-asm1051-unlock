import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.Memory;
import ghidra.util.task.ConsoleTaskMonitor;
import java.io.*;
import java.util.*;

public class ExportDecomp extends GhidraScript {
    public void run() throws Exception {
        String outdir = System.getenv("MB_OUT");
        if (outdir == null) outdir = "/tmp/mb8051/out";
        new File(outdir).mkdirs();
        Memory mem = currentProgram.getMemory();
        AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
        long len = 0;
        for (var b : mem.getBlocks()) len += b.getSize();

        TreeSet<Long> seeds = new TreeSet<>();
        byte[] data = new byte[(int) len];
        Address base = mem.getBlocks()[0].getStart();
        mem.getBytes(base, data);
        for (int i = 0; i + 2 < data.length; i++) {
            int op = data[i] & 0xff;
            if (op == 0x12 || op == 0x02) {
                int t = ((data[i + 1] & 0xff) << 8) | (data[i + 2] & 0xff);
                if (t < data.length) seeds.add((long) t);
            }
        }
        seeds.add(0L);
        println("ziaren: " + seeds.size());

        AddressSet seedSet = new AddressSet();
        for (long t : seeds) seedSet.add(sp.getAddress(t));
        new DisassembleCommand(seedSet, null, true).applyTo(currentProgram, new ConsoleTaskMonitor());

        int created = 0;
        for (long t : seeds) {
            Address a = sp.getAddress(t);
            if (getInstructionAt(a) != null && getFunctionAt(a) == null) {
                try { createFunction(a, null); created++; } catch (Exception e) {}
            }
        }
        println("utworzono funkcji: " + created);

        FunctionManager fm = currentProgram.getFunctionManager();
        DecompInterface dec = new DecompInterface();
        dec.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        PrintWriter fl = new PrintWriter(new FileWriter(outdir + "/funkcje.txt"));
        PrintWriter out = new PrintWriter(new FileWriter(outdir + "/decomp.c"));
        int n = 0;
        for (Function f : fm.getFunctions(true)) {
            n++;
            fl.println(f.getEntryPoint() + "\t" + f.getName() + "\tsize=" + f.getBody().getNumAddresses());
            try {
                DecompileResults r = dec.decompileFunction(f, 60, mon);
                if (r != null && r.getDecompiledFunction() != null) {
                    out.println("/* === " + f.getName() + " @ " + f.getEntryPoint() + " === */");
                    out.println(r.getDecompiledFunction().getC());
                    out.println();
                }
            } catch (Exception e) { out.println("/* blad " + f.getName() + " */"); }
        }
        fl.close(); out.close();
        println("eksport gotowy: " + n + " funkcji");
    }
}
