# Step 4: decompile the game's own methods with Ghidra (PyGhidra), then label field offsets.
# Output: extracted\decompiled\<Class>.c + index.tsv. Ghidra project: C:\Users\cerbu\Tools\ghidra_projects\Scoutible
# (open it in the Ghidra GUI afterwards to browse with all symbols applied).
# Already-written class files are skipped; delete extracted\decompiled to redo everything.
. "$PSScriptRoot\env.ps1"
$ErrorActionPreference = 'Stop'

# find IL2CPP runtime helpers that never return (exception throwers) so Ghidra stops at them
python "$PSScriptRoot\find_noreturn.py" $Il2CppBinary (Join-Path $Extracted 'il2cpp\script.json') (Join-Path $Extracted 'il2cpp\noreturn_candidates.json')
& $PyGhidraPython -u -W ignore "$PSScriptRoot\ghidra\il2cpp_decompile.py"
python "$PSScriptRoot\annotate_fields.py" (Join-Path $Extracted 'il2cpp\dump.cs') (Join-Path $Extracted 'decompiled')
