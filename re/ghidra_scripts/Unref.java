// List functions in [lo, hi) with no references to their entry point. Args: lo hi minsize
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

public class Unref extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        long lo = Long.decode(a[0]), hi = Long.decode(a[1]), min = Long.decode(a[2]);
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(toAddr(lo), true);
        while (it.hasNext()) {
            Function f = it.next();
            Address e = f.getEntryPoint();
            if (e.getOffset() >= hi) break;
            long size = f.getBody().getNumAddresses();
            if (size < min) continue;
            if (getReferencesTo(e).length == 0)
                println(String.format("UNREF 0x%x size %d %s", e.getOffset(), size, f.getName()));
        }
    }
}
