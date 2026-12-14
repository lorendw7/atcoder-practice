# Local C++ Practice Environment

## Scope

This repository tracks the learning records, the starter template, helper scripts and the shared `.vscode/` settings. It keeps no solution archive: every problem is solved in the single folder `current/`, which `cp.cmd new` empties and refills, and which Git ignores together with executables, downloaded samples, CPH metadata and the virtual environment. The separate VS Code workspace file was removed on 2026-12-14; open the repository folder itself.

## Installed tools

Verified on 2026-10-20:

| Component | Local installation |
| --- | --- |
| Compiler | MSYS2 UCRT64 GCC 16.1.0, `C:\msys64\ucrt64\bin\g++.exe` |
| Debugger | GDB 17.2, `C:\msys64\ucrt64\bin\gdb.exe` |
| VS Code C++ extension | `ms-vscode.cpptools` 1.34.4 |
| Sample panel | Competitive Programming Helper (CPH) 2026.10.1792170155 |
| Local sample runner | online-judge-tools 11.5.1 in `.venv` |

## Compilation failure and fix

The observed CPH error was `Exit code: 1 Errors while compiling:` with no following diagnostics. The source itself compiled through `cp.cmd`, proving that the failure was in CPH's process environment rather than C++ syntax. A shell-free Node reproduction matching CPH also exited with code 1 and empty diagnostics.

`.vscode/settings.json` uses these CPH settings:

| Setting | Value |
| --- | --- |
| `cph.language.cpp.Command` | `D:/CS/Code/atcoder-practice/tools/cph-gpp-wrapper.exe` |
| `cph.language.cpp.Args` | `-std=c++20 -O2 -Wall -Wextra -Wshadow -static` |
| `cph.general.timeOut` | `3000` |

The installed CPH version launches C++ compilation directly, without a shell. The compiler command must contain only an executable path. A command such as `set "PATH=..." && g++.exe` causes `spawn ... ENOENT`, because CPH interprets the entire string as an executable name.

On this computer, Anaconda's MinGW directory precedes MSYS2 UCRT64 in the combined process `PATH`. Directly spawning the absolute `g++.exe` still lets GCC find incompatible child tools first, producing exit code 1 with empty diagnostics. The tracked `tools/cph-gpp-wrapper.cpp` builds a small native launcher that prepends UCRT64 before forwarding CPH's arguments to GCC. Rebuild it with `cp.cmd build tools/cph-gpp-wrapper.cpp` after a fresh clone or after deleting generated executables.

Build the wrapper once with `cp.cmd build tools/cph-gpp-wrapper.cpp`. Then open the repository folder, open `current/main.cpp`, save it, and press `Ctrl+Alt+B`. IntelliSense continues to use the plain compiler path `C:/msys64/ucrt64/bin/g++.exe`.

## Daily workflow on this computer

1. Close the previous `current/main.cpp` tab, then run `cp.cmd new <AtCoder task URL>` (or the VS Code task "AtCoder: New problem from URL"). The previous problem is deleted from `current/`; running it again with the same URL keeps the current code.
2. Open `current/main.cpp` and press `Ctrl+Alt+B` to compile and run the CPH cases, or `Ctrl+Shift+B` (`cp.cmd test`) for the local sample runner.
3. Use `F5` to debug `current/main.cpp`.
4. Record reasoning and results in `notes/progress.md`, then commit the notes.

LeetCode tasks are solved in LeetCode's own editor and do not use this folder.

## Browser imports

In the installed CPH version, Competitive Companion imports create flat source files such as `abc087b.cpp` directly in the first VS Code workspace folder, which is now the repository root. CPH has no setting for a source subfolder; `cph.general.saveLocation` only controls test metadata and compiled outputs. Root-level `*.cpp` files are ignored by Git, but the browser button bypasses `current/`, so prefer `cp.cmd new`.

### C++ starter template

`.vscode/settings.json` sets `cph.general.defaultLanguage` to `cpp` and `cph.general.defaultLanguageTemplateFileLocation` to `D:/CS/Code/atcoder-practice/templates/main.cpp`. CPH reads this literal filesystem path, so update it if the practice folder moves. `cp.cmd new` copies the same template into `current/main.cpp`. The template contains the include, namespace, `main`, fast I/O settings, and an English reminder to describe the approach and complexity.

## Setup on another Windows computer

Install VS Code, MSYS2 UCRT64 GCC and GDB, and the C/C++ and CPH extensions. Add `C:\msys64\ucrt64\bin` to the Windows user `Path`, adjusting it if MSYS2 is installed elsewhere. Fully exit and reopen VS Code after changing the path; signing out and back in also refreshes inherited environments.

From the repository root, create the Python environment and install the pinned sample-runner dependencies:

```powershell
py -m venv .venv
.venv\Scripts\python.exe -m pip install -r requirements.txt
cp.cmd doctor
cp.cmd build tools/cph-gpp-wrapper.cpp
code .
```

If the repository is cloned to another path or MSYS2 is installed elsewhere, update the literal template, wrapper, compiler, and debugger paths in `.vscode/` and the wrapper source, then rebuild the wrapper. Enter sample input and expected output into CPH when browser import is unavailable.

## Validation and limits

- The original direct compiler invocation reproduced exit code 1 with empty diagnostics.
- After the repository reorganization, the local sample runner compiled all seven tracked C++ solutions with warnings enabled and passed all 22 saved official sample cases.
- On 2026-12-14, `cp.cmd new` was checked to replace `current/` when the URL changes and to keep the code when the same URL is pulled again; `cp.cmd test` with no argument compiled `current/main.cpp` and ran its samples.
- Direct Node process spawning reproduced CPH's exit code 1 with empty diagnostics when Anaconda's MinGW preceded UCRT64. Spawning the native wrapper with shell mode disabled compiled successfully because the wrapper prepends the correct toolchain directory.
- Official AtCoder acceptance is not claimed. See the practice log for submission status.
- The local runner's optional package update checks could not resolve PyPI in the restricted execution environment. These warnings did not prevent compilation or local sample tests.

The CPH panel itself must be checked in the user's running VS Code session; command-level verification does not establish the panel's displayed state.
