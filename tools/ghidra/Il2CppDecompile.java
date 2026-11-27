// Headless Ghidra script: apply Il2CppDumper symbols from script.json, then decompile the game's own methods.
//
// Script args: <script.json> <outDir> <prefixList>
//   prefixList = comma-separated method-name prefixes to decompile (e.g. "Scoutible.,World.,Quest.").
// Output: one .c file per class in outDir, plus index.tsv (address, name, file).
//@category Il2Cpp

import com.google.gson.*;
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;

import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.util.*;

public class Il2CppDecompile extends GhidraScript {

    private static String clean(String s, int max) {
        String r = s.replaceAll("[^A-Za-z0-9_.$<>,`]", "_");
        r = r.replace('<', '{').replace('>', '}').replace(',', '_').replace('`', '_');
        return r.length() > max ? r.substring(0, max) : r;
    }

    private Address addr(long off) {
        return currentProgram.getImageBase().add(off);
    }

    private void label(long off, String name) {
        try {
            createLabel(addr(off), name, true, SourceType.USER_DEFINED);
        } catch (Exception e) {
            // ignore bad addresses / duplicate names
        }
    }

    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        Path json = Paths.get(a[0]);
        Path outDir = Paths.get(a[1]);
        String[] prefixes = a[2].split(",");
        Files.createDirectories(outDir);

        JsonObject root = JsonParser.parseReader(Files.newBufferedReader(json, StandardCharsets.UTF_8)).getAsJsonObject();
        Listing listing = currentProgram.getListing();

        // 1. Methods: create functions and name them
        List<Function> targets = new ArrayList<>();
        Map<Function, String> sigs = new HashMap<>();
        int made = 0;
        for (JsonElement el : root.getAsJsonArray("ScriptMethod")) {
            JsonObject m = el.getAsJsonObject();
            long off = m.get("Address").getAsLong();
            String name = m.get("Name").getAsString();
            Address ad = addr(off);
            Function f = listing.getFunctionAt(ad);
            if (f == null) {
                try {
                    disassemble(ad);
                    f = createFunction(ad, clean(name, 200));
                } catch (Exception e) {
                    f = null;
                }
            }
            if (f == null) continue;
            made++;
            try {
                f.setName(clean(name, 200), SourceType.USER_DEFINED);
            } catch (Exception e) {
                // duplicate name for shared generic bodies; keep first
            }
            boolean want = !name.contains("<");
            if (want) {
                want = false;
                for (String p : prefixes) {
                    if (name.startsWith(p)) { want = true; break; }
                }
            }
            if (want) {
                targets.add(f);
                sigs.put(f, name + "\n   " + m.get("Signature").getAsString());
            }
        }
        println("Functions named: " + made + ", decompile targets: " + targets.size());

        // 2. String literals, type info and method info slots
        for (JsonElement el : root.getAsJsonArray("ScriptString")) {
            JsonObject s = el.getAsJsonObject();
            String v = s.get("Value").getAsString();
            label(s.get("Address").getAsLong(), "STR_" + clean(v, 60));
            try { setEOLComment(addr(s.get("Address").getAsLong()), v); } catch (Exception e) { }
        }
        for (JsonElement el : root.getAsJsonArray("ScriptMetadata")) {
            JsonObject s = el.getAsJsonObject();
            label(s.get("Address").getAsLong(), clean(s.get("Name").getAsString(), 120));
        }
        for (JsonElement el : root.getAsJsonArray("ScriptMetadataMethod")) {
            JsonObject s = el.getAsJsonObject();
            label(s.get("Address").getAsLong(), clean(s.get("Name").getAsString(), 120));
        }
        println("Labels applied");

        // 3. Decompile targets
        DecompInterface di = new DecompInterface();
        DecompileOptions opts = new DecompileOptions();
        di.setOptions(opts);
        di.toggleCCode(true);
        di.openProgram(currentProgram);

        Map<String, StringBuilder> byClass = new TreeMap<>();
        StringBuilder index = new StringBuilder("address\tname\tfile\n");
        targets.sort(Comparator.comparing(f -> f.getEntryPoint()));
        int ok = 0, fail = 0;
        for (Function f : targets) {
            if (monitor.isCancelled()) break;
            String full = sigs.get(f).split("\n")[0];
            String cls = full.contains("$$") ? full.substring(0, full.indexOf("$$")) : "_misc";
            String file = clean(cls, 150) + ".c";
            DecompileResults r = di.decompileFunction(f, 60, monitor);
            StringBuilder sb = byClass.computeIfAbsent(file, k -> new StringBuilder("// Decompiled from libil2cpp.so (arm64) with Ghidra + Il2CppDumper symbols\n// Class: " + cls + "\n\n"));
            sb.append("// ").append(f.getEntryPoint()).append("  ").append(sigs.get(f).replace("\n", "\n//")).append("\n");
            if (r != null && r.decompileCompleted()) {
                sb.append(r.getDecompiledFunction().getC()).append("\n\n");
                ok++;
            } else {
                sb.append("// decompile failed: ").append(r == null ? "null" : r.getErrorMessage()).append("\n\n");
                fail++;
            }
            index.append(f.getEntryPoint()).append('\t').append(full).append('\t').append(file).append('\n');
        }
        di.dispose();
        for (Map.Entry<String, StringBuilder> e : byClass.entrySet()) {
            Files.writeString(outDir.resolve(e.getKey()), e.getValue().toString(), StandardCharsets.UTF_8);
        }
        Files.writeString(outDir.resolve("index.tsv"), index.toString(), StandardCharsets.UTF_8);
        println("Decompiled ok=" + ok + " failed=" + fail + " files=" + byClass.size());
    }
}
