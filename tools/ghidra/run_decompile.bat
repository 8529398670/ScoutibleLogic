@echo off
rem Import libil2cpp.so into Ghidra, apply Il2CppDumper symbols and decompile the game's methods.
rem Output: extracted\decompiled\*.c   Log: %TOOLS%\ghidra_projects\run.log
setlocal
set TOOLS=C:\Users\cerbu\Tools
set JAVA_HOME=%TOOLS%\jdk-25.0.2
set PATH=%JAVA_HOME%\bin;%PATH%
for %%I in ("%~dp0..\..") do set P=%%~fI
set PREFIXES=Scoutible.,World.,Quest.,UI.,Dialogue.,Minigames.,Content.,Progression$$,MinigameController$$,MinigamePersistentUI$$,Player$$,GameMenuHandler$$,LoginMenuHandler$$,MainMenu$$,AvatarContent,AvatarSelection,DialogueUIOverrideController$$,CharacterJumpController$$
if not exist "%TOOLS%\ghidra_projects" mkdir "%TOOLS%\ghidra_projects"
call "%TOOLS%\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat" "%TOOLS%\ghidra_projects" Scoutible ^
  -import "%P%\extracted\apk\lib\arm64-v8a\libil2cpp.so" -overwrite -noanalysis ^
  -scriptPath "%P%\tools\ghidra" ^
  -postScript Il2CppDecompile.java "%P%\extracted\il2cpp\script.json" "%P%\extracted\decompiled" "%PREFIXES%" ^
  -max-cpu 8 > "%TOOLS%\ghidra_projects\run.log" 2>&1 < NUL
