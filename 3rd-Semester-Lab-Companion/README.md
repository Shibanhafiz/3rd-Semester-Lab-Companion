# 3rd Semester Lab Companion

A collection of selected third-semester laboratory experiments for DSA, Java, and Git.

## Contents

- **DSA:** 10 selected C programming experiments from Part A and Part B.
- **Java:** 8 selected Java programming experiments.
- **Git:** 12 practical guides. Each guide starts from creating its own practice folder and gives the command sequence through verification.

## Directory Structure

```text
3rd-Semester-Lab-Companion/
├── dsa/
│   ├── part-a/
│   └── part-b/
├── java/
└── git/
```

## Running DSA Programs

Compile a C file with GCC, for example:

```bash
gcc dsa/part-a/03-stack-array/stack.c -o stack
./stack
```

On Windows, run `stack.exe` after compilation.

## Running Java Programs

Compile and run from the experiment folder. For example:

```bash
cd java/01-matrix-addition
javac MATRIX.java
java MATRIX
```

For the package experiment:

```bash
cd java/06-package
javac mypack/student.java Main.java
java Main
```

## Git Guides

Each Git experiment is independent. Start in a terminal and follow the commands in its README from top to bottom. For remote exercises, create the GitHub repository first and replace the sample URL with your own repository URL.

## Note

The collection contains the 10 DSA, 8 Java, and 12 Git experiments selected for this lab companion. Some source programs are the original classroom-style implementations and may have limitations or require compiler-specific adjustments. Review and test a program in your environment before submission.
