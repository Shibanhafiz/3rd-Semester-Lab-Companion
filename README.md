<div align="center">

# 3rd Semester Lab Companion

**A centralised collection of Data Structures, Java Programming, and Git lab experiments for engineering students.**

![C](https://img.shields.io/badge/Language-C-blue)
![Java](https://img.shields.io/badge/Language-Java-orange)
![Tools](https://img.shields.io/badge/Tools-Git%20%7C%20Python-informational)
![Experiments](https://img.shields.io/badge/Experiments-30-success)
![Status](https://img.shields.io/badge/Status-Educational-lightgrey)

[Overview](#overview) •
[Modules](#modules) •
[Features](#features) •
[Technology Stack](#technology-stack) •
[Project Workflow](#project-workflow) •
[Getting Started](#getting-started) •
[Limitations](#limitations)

</div>

---

## Overview

3rd Semester Lab Companion is an educational repository designed to organise and simplify practical lab preparation for engineering students. It brings together C programming exercises, Java programs, and Git command-line experiments in a single repository, along with a terminal-based companion for accessing and practising the programs.

The project focuses on making lab source code easier to access, understand, execute, and revise.

### Core Objectives

- Organise semester lab experiments in one repository.
- Provide accessible source code for practical exercises.
- Simplify program execution and revision.
- Demonstrate fundamental Data Structures and Java concepts.
- Provide practical exposure to Git commands and workflows.

## Features

- **Organised Experiments** — separate collections for DSA, Java, and Git.
- **Terminal Companion** — an interactive menu for navigating the available experiments.
- **Source Code Viewer** — access program source code through the companion.
- **Copy Source** — copy source code for practice and reference.
- **Compile and Run** — optional execution support for compatible C and Java programs.
- **Git Guides** — practical command examples for common Git operations.
- **Windows Launcher** — start the companion using the included batch launcher.

## Modules

### 1. Data Structures and Algorithms (C)

10 selected experiments covering fundamental data structures and algorithms.

| No. | Experiment |
|---|---|
| 01 | Library Management System |
| 02 | Sparse Matrix Addition and Transpose |
| 03 | Stack Operations Using Array |
| 04 | Printer Queue |
| 05 | Binary Tree Traversals |
| 06 | Infix to Postfix Conversion |
| 07 | Student Records Using Linked List |
| 08 | Machine Parts Repository |
| 09 | Binary Search Tree Operations |
| 10 | City Graph and Traversal |

### 2. Java Programming

8 experiments covering object-oriented programming and core Java concepts.

| No. | Experiment |
|---|---|
| 01 | Matrix Addition |
| 02 | Stack Using Class |
| 03 | Student Records |
| 04 | Shape Polymorphism |
| 05 | Resizable Interface |
| 06 | Packages in Java |
| 07 | User-Defined Exception |
| 08 | Multithreading |

### 3. Git Experiments

12 practical guides covering essential Git commands and repository workflows.

| No. | Experiment |
|---|---|
| 01 | Repository Initialization |
| 02 | Branch Creation and Merging |
| 03 | Git Stash |
| 04 | Cloning a Repository |
| 05 | Fetch and Rebase |
| 06 | Merge with Custom Commit Message |
| 07 | Lightweight Tags |
| 08 | Cherry-Pick Commit Range |
| 09 | Viewing Commit Details |
| 10 | Filtering Commits by Author and Date |
| 11 | Viewing Recent Commits |
| 12 | Reverting a Commit |

## Technology Stack

| Technology | Purpose |
|---|---|
| C | Data Structures experiments |
| Java | Java programming experiments |
| Python | Interactive terminal companion |
| Git | Version control experiments |
| Batch Script | Windows launcher |

## Project Workflow

The companion provides a central entry point for navigating the lab materials.

```mermaid
flowchart TD
    A["Start Companion"] --> B["Main Menu"]
    B --> C["Data Structures"]
    B --> D["Java Programming"]
    B --> E["Git Experiments"]
    C --> F["Select C Program"]
    D --> G["Select Java Program"]
    E --> H["Select Git Guide"]
    F --> I["View / Copy / Run"]
    G --> I
    H --> J["Read Commands and Steps"]
    I --> K["Return to Main Menu"]
    J --> K
    K --> B
```

## Getting Started

### Prerequisites

Install the tools needed for the experiments you want to run:

- Python 3
- GCC compiler
- Java Development Kit (JDK)
- Git

### Clone the repository

```bash
git clone https://github.com/Shibanhafiz/3rd-Semester-Lab-Companion.git
cd 3rd-Semester-Lab-Companion
```

### Run the companion

**Windows:**

```bat
start.bat
```

**Linux / Ubuntu:**

```bash
python3 main.py
```

### Running individual C programs

```bash
gcc program.c -o program
./program
```

### Running individual Java programs

```bash
javac Program.java
java Program
```

For experiments containing multiple Java files or packages, compile using their corresponding source structure.

## Repository Structure

- **DSA** — C source programs
- **Java** — Java source programs
- **Git** — practical Git experiment guides
- **Companion** — interactive terminal application
- **README** — project documentation
- **Launcher** — Windows startup script

Refer to the repository files for exact source-file names and directory layout.

## Learning Outcomes

Through this project, students can practise:

- Fundamental data structures and algorithms.
- Stack, queue, tree, linked list, and graph operations.
- Java classes, inheritance, interfaces, and polymorphism.
- Exception handling and multithreading.
- Git repository management and version control workflows.
- Compiling and executing C and Java applications.

## Future Improvements

- Add experiment-wise explanations and sample outputs.
- Include screenshots of program execution.
- Improve the interactive terminal interface.
- Add additional semester experiments as they become available.

## Author

**Shiban Hafiz**
B.E. Artificial Intelligence and Machine Learning, Anjuman Institute of Technology and Management

GitHub: [@Shibanhafiz](https://github.com/Shibanhafiz)

## License

No license has been specified for this repository. Confirm licensing terms with the author before reusing or redistributing the material.

## Limitations

- Intended for educational and lab-practice purposes.
- Some programs may have limitations based on their original implementations.
- Git experiments are instructional guides and may require repository-specific values.
- Compiler and execution requirements depend on the individual program.
- No license is specified (see above).

---

<p align="center">
  Built for learning, practising, and simplifying lab preparation.
</p>
