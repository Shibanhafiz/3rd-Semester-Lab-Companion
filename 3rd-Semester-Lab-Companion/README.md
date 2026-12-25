# 3rd Semester Lab Companion

A small, interactive terminal companion for the selected 3rd-semester DSA, Java and Git lab experiments.

## Included

- DSA: 10 experiment folders with C source files included (A1 is a newly written implementation)
- Java: 8 original Java experiments
- Git: 12 experiment guides
- Terminal menu to browse experiments, view source and copy source where supported
- Optional compile/run for C and Java using locally installed `gcc` and `javac`/`java`

## Important source-integrity note

Original student-submitted code is preserved where available. DSA Part A, Experiment 1 — Library Management System is a newly written implementation created at the student's request because the previously submitted verbatim source could not be recovered. It follows the experiment requirements; it is not represented as the original submitted code. The exact Printer Queue source for DSA Part A, Experiment 4 is included.

Some submitted programs have limitations or possible errors relative to their written experiment statements. These are documented in `docs/SOURCE_NOTES.md`; the code is not silently corrected.

## Requirements

- Python 3.10 or newer (standard library only)
- Optional: GCC (`gcc`) for C compilation
- Optional: JDK (`javac` and `java`) for Java compilation/execution

## Run on Windows

Double-click `start.bat`, or run:

```powershell
py main.py
```

## Run on Linux/macOS

```bash
python3 main.py
```

## Project structure

```text
3rd-Semester-Lab-Companion/
├── dsa/
│   ├── part-a/
│   └── part-b/
├── java/
├── git/
├── docs/
├── main.py
├── start.bat
└── README.md
```

## Safety

- The app compiles/runs only the selected C or Java source file.
- Program execution has a timeout.
- Git experiments are displayed as instructions only; Git commands are never executed automatically.
- Compile/run may require a compiler installed and available on PATH.

## Restoring the remaining DSA source

The A1 Library Management implementation is included at `dsa/part-a/01-library-management/library_management.c`. The A4 Printer Queue source is also included.
