from pathlib import Path
import os
import re
import shutil
import subprocess
import sys

ROOT = Path(__file__).resolve().parent

DSA = {
    "Part A": [
        ("1. Library Management System", "dsa/part-a/01-library-management/library_management.c"),
        ("2. Sparse Matrix Addition and Transpose", "dsa/part-a/02-sparse-matrix/sparse_matrix.c"),
        ("3. Stack Operations Using Array", "dsa/part-a/03-stack-array/stack.c"),
        ("4. Printer Queue", "dsa/part-a/04-printer-queue/printer_queue.c"),
        ("5. Binary Tree Traversals", "dsa/part-a/06-binary-tree/binary_tree.c"),
    ],
    "Part B": [
        ("6. Infix to Postfix Conversion", "dsa/part-b/01-infix-postfix/infix_postfix.c"),
        ("7. Student Records Using Linked List", "dsa/part-b/02-student-linked-list/student_list.c"),
        ("8. Machine Parts Repository", "dsa/part-b/03-machine-parts/parts_repository.c"),
        ("9. Binary Search Tree Operations", "dsa/part-b/04-binary-search-tree/bst.c"),
        ("10. City Graph and Traversal", "dsa/part-b/06-city-graph/city_graph.c"),
    ],
}

JAVA = [
    ("1. Matrix Addition", "java/01-matrix-addition", "MATRIX.java"),
    ("2. Stack Class", "java/02-stack-class", "prog2.java"),
    ("3. Student Details", "java/03-student-details", "prog3.java"),
    ("4. Shape Polymorphism", "java/04-shape-polymorphism", "prog4.java"),
    ("5. Resizable Interface", "java/05-resizable-interface", "prog5.java"),
    ("6. Package", "java/06-package", "Main.java"),
    ("7. Custom Exception", "java/07-custom-exception", "prog7.java"),
    ("8. Multithreading", "java/08-multithreading", "prog8.java"),
]

GIT = [
    ("1. Basic Git Operations", "git/01-basic-operations/README.md"),
    ("2. Create, Switch and Merge Branches", "git/02-branch-merge/README.md"),
    ("3. Stash and Apply Changes", "git/03-stash/README.md"),
    ("4. Clone a Remote Repository", "git/04-clone/README.md"),
    ("5. Fetch and Rebase onto Remote Branch", "git/05-fetch-rebase/README.md"),
    ("6. Merge Feature Branch with Custom Message", "git/06-merge-custom-message/README.md"),
    ("7. Create Lightweight Tag", "git/07-lightweight-tag/README.md"),
    ("8. Cherry-Pick a Commit Range", "git/08-cherry-pick-range/README.md"),
    ("9. View Commit Details", "git/09-commit-details/README.md"),
    ("10. Filter Commits by Author and Date", "git/10-filter-author-date/README.md"),
    ("11. View Last Five Commits", "git/11-last-five-commits/README.md"),
    ("12. Revert a Commit", "git/12-revert-commit/README.md"),
]

def clear():
    os.system("cls" if os.name == "nt" else "clear")

def pause():
    input("\nPress Enter to continue...")

def heading(title):
    clear()
    print("=" * 62)
    print("                 3RD SEMESTER LAB COMPANION")
    print("=" * 62)
    print(f"\n{title}\n")

def choose(title, items):
    while True:
        heading(title)
        for i, item in enumerate(items, 1):
            label = item[0] if isinstance(item, tuple) else item
            print(f"  {i:2}. {label}")
        print("\n   0. Back")
        choice = input("\nEnter your choice: ").strip()
        if choice == "0":
            return None
        if choice.isdigit() and 1 <= int(choice) <= len(items):
            return int(choice) - 1
        print("Invalid choice.")
        pause()

def show_text(path):
    if not path.is_file():
        print(f"\nFile not found: {path}")
        pause()
        return
    if os.name == "nt":
        subprocess.run("more", stdin=open(path, "r", encoding="utf-8", errors="replace"), shell=True)
    else:
        print(path.read_text(encoding="utf-8", errors="replace"))
    pause()

def run_process(command, cwd):
    print("\nCommand:", " ".join(str(x) for x in command))
    print("-" * 62)
    try:
        result = subprocess.run(command, cwd=cwd)
        print(f"\nProcess finished with exit code {result.returncode}.")
    except FileNotFoundError:
        print(f"\nRequired command not found: {command[0]}")
    pause()

def dsa_menu():
    while True:
        part_names = list(DSA.keys())
        selected = choose("DSA / C PROGRAMS", part_names)
        if selected is None:
            return
        part = part_names[selected]
        experiments = DSA[part]
        while True:
            index = choose(f"DSA - {part.upper()}", experiments)
            if index is None:
                break
            name, relative = experiments[index]
            source = ROOT / relative
            while True:
                action = choose(name, ["View source code", "Compile and run"])
                if action is None:
                    break
                if action == 0:
                    show_text(source)
                else:
                    if not source.is_file():
                        print(f"\nSource file not found: {source}")
                        pause()
                        continue
                    if not shutil.which("gcc"):
                        print("\nGCC was not found. Install GCC (for example, MinGW-w64) and add it to PATH.")
                        pause()
                        continue
                    exe = source.with_suffix(".exe" if os.name == "nt" else "")
                    run_process(["gcc", source.name, "-o", str(exe)], source.parent)
                    if exe.exists():
                        run_process([str(exe)], source.parent)

def java_menu():
    while True:
        index = choose("JAVA PROGRAMS", JAVA)
        if index is None:
            return
        name, folder_rel, filename = JAVA[index]
        folder = ROOT / folder_rel
        source = folder / filename
        while True:
            action = choose(name, ["View source code", "Compile and run"])
            if action is None:
                break
            if action == 0:
                show_text(source)
                if index == 5:
                    show_text(folder / "mypack" / "student.java")
            else:
                if not shutil.which("javac") or not shutil.which("java"):
                    print("\nJava JDK was not found. Install a JDK and add its bin folder to PATH.")
                    pause()
                    continue
                if not source.is_file():
                    print(f"\nSource file not found: {source}")
                    pause()
                    continue
                if index == 5:
                    files = [str(source), str(folder / "mypack" / "student.java")]
                    run_process(["javac", "-d", ".", *files], folder)
                    if (folder / "Main.class").exists():
                        run_process(["java", "Main"], folder)
                else:
                    run_process(["javac", filename], folder)
                    # These supplied lab files use their filename's class name.
                    class_name = source.stem
                    try:
                        text = source.read_text(encoding="utf-8", errors="replace")
                        match = re.search(r"\bpublic\s+class\s+([A-Za-z_$][\w$]*)", text)
                        if match:
                            class_name = match.group(1)
                    except OSError:
                        pass
                    if (folder / f"{class_name}.class").exists():
                        run_process(["java", class_name], folder)

def git_menu():
    while True:
        index = choose("GIT EXPERIMENT GUIDES", GIT)
        if index is None:
            return
        _, relative = GIT[index]
        show_text(ROOT / relative)

def main():
    while True:
        heading("MAIN MENU")
        print("  1. DSA / C Experiments (10)")
        print("  2. Java Experiments (8)")
        print("  3. Git Experiments (12)")
        print("  0. Exit")
        choice = input("\nEnter your choice: ").strip()
        if choice == "1":
            dsa_menu()
        elif choice == "2":
            java_menu()
        elif choice == "3":
            git_menu()
        elif choice == "0":
            print("\nThank you for using the Lab Companion.")
            break
        else:
            print("Invalid choice.")
            pause()

if __name__ == "__main__":
    try:
        main()
    except KeyboardInterrupt:
        print("\n\nExited.")
