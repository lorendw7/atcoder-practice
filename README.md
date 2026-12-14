# AtCoder Blue Project

A reproducible C++ practice repository for [Lorendw](https://atcoder.jp/users/Lorendw). The current goal is to reach and retain AtCoder blue: algorithm rating **1600-1999**. Progress is measured by independent contest performance, not by accepted submissions alone.

## Start here

- [Blue-rating training plan](docs/training-plan.md): phase gates, topic order, and the current day-by-day problem list.
- [Practice log](notes/progress.md): verified submissions, assistance level, review queue, and current metrics.
- [Local environment](docs/local-environment.md): Windows, VS Code, GCC, CPH, and the sample runner.

## Repository layout

```text
current/         # the one working folder: main.cpp, problem.json, test/ (not tracked)
docs/            # plan and environment documentation
notes/           # progress and review records
templates/       # C++ starter template
tools/           # local build, download, and test helper
.vscode/         # VS Code, CPH, build-task and debugger settings
cp.cmd           # Windows entry point for tools/practice.py
```

There is no archive of solutions. Every new problem replaces the contents of `current/`; the result, approach and assistance level are recorded in `notes/progress.md` instead. Rewrites are therefore always written from a blank file. Solutions written before 2026-12-14 remain in the Git history.

Generated executables, downloaded samples, CPH metadata, `current/` and the virtual environment are ignored. Notes, portable tooling and the shared `.vscode/` settings are tracked.

## Quick workflow

On a fresh Windows clone, create the local Python environment, verify the toolchain, and build the CPH compiler wrapper once:

```powershell
py -m venv .venv
.venv\Scripts\python.exe -m pip install -r requirements.txt
cp.cmd doctor
cp.cmd build tools/cph-gpp-wrapper.cpp
```

Open the repository folder itself in VS Code (`code .`). The wrapper places MSYS2 UCRT64 ahead of conflicting MinGW installations when CPH launches GCC.

Start each AtCoder task with its URL. This empties `current/`, copies the template, downloads the public samples and prepares the CPH cases:

```powershell
cp.cmd new https://atcoder.jp/contests/abc158/tasks/abc158_d
```

Running `new` again with the same URL keeps the code written so far. Close the old `current/main.cpp` tab before switching problems, so the CPH panel reloads the new cases.

Build and test, or run interactively; both use `current/main.cpp` by default:

```powershell
cp.cmd test
cp.cmd run
```

In VS Code, `Ctrl+Shift+B` runs the same sample test, `Ctrl+Alt+B` runs the CPH cases, and `F5` debugs `current/main.cpp`. LeetCode tasks are solved in LeetCode's own editor and are not pulled into the repository.

After each session:

1. Record the result and assistance level in `notes/progress.md`.
2. If help was used, schedule an independent reimplementation in 2-3 days.
3. Record the approach, correctness argument, complexity, and the official submission URL when available.
4. Review the staged files before committing. Never commit binaries, credentials, or generated caches.

Passing samples is not the same as an AtCoder AC. Classify work honestly as **independent**, **hint**, or **editorial/guided**.
