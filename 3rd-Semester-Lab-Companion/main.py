from pathlib import Path
import json, os, shutil, subprocess, sys, tempfile

ROOT = Path(__file__).resolve().parent
DATA = json.loads((ROOT / "experiments.json").read_text(encoding="utf-8"))

def clear():
    os.system("cls" if os.name == "nt" else "clear")

def pause():
    input("\nPress Enter to continue...")

def show_text(path):
    p = ROOT / path
    if not p.exists():
        print("Original source is not included yet.")
        return
    print("\n" + "=" * 76)
    print(p.read_text(encoding="utf-8", errors="replace"))
    print("=" * 76)

def copy_source(path):
    p = ROOT / path
    if not p.exists():
        print("No source file to copy.")
        return
    text = p.read_text(encoding="utf-8")
    try:
        if os.name == "nt":
            proc = subprocess.run(["clip"], input=text, text=True, check=True)
        elif sys.platform == "darwin":
            subprocess.run(["pbcopy"], input=text, text=True, check=True)
        else:
            cmd = shutil.which("xclip") or shutil.which("xsel")
            if cmd:
                args = [cmd, "-selection", "clipboard"] if cmd.endswith("xclip") else [cmd, "--clipboard", "--input"]
                subprocess.run(args, input=text, text=True, check=True)
            else:
                raise RuntimeError("Clipboard utility not found")
        print("Source copied to clipboard.")
    except Exception:
        print("Clipboard copy is unavailable on this system. Open the source file directly.")

def run_source(item):
    rel = item["source"]
    if not rel:
        print("Original source is not available.")
        return
    src = ROOT / rel
    lang = item["language"]
    with tempfile.TemporaryDirectory(prefix="lab-companion-") as td:
        work = Path(td)
        copied = work / src.name
        shutil.copy2(src, copied)
        if lang == "c":
            compiler = shutil.which("gcc") or shutil.which("clang")
            if not compiler:
                print("Install GCC or Clang and add it to PATH first.")
                return
            exe = work / ("program.exe" if os.name == "nt" else "program")
            build = subprocess.run([compiler, str(copied), "-o", str(exe)], cwd=work, text=True, capture_output=True)
            if build.returncode:
                print(build.stdout + build.stderr)
                print("Compilation failed. The original source has not been changed.")
                return
            command = [str(exe)]
        elif lang == "java":
            javac, java = shutil.which("javac"), shutil.which("java")
            if not javac or not java:
                print("Install a JDK and add javac/java to PATH first.")
                return
            build = subprocess.run([javac, str(copied)], cwd=work, text=True, capture_output=True)
            if build.returncode:
                print(build.stdout + build.stderr)
                print("Compilation failed. The original source has not been changed.")
                return
            class_name = copied.stem
            command = [java, "-cp", str(work), class_name]
        else:
            print("This experiment is not executable from the companion.")
            return
        print("Program started. Use Ctrl+C to stop if needed.\n")
        try:
            subprocess.run(command, cwd=work, timeout=60)
        except subprocess.TimeoutExpired:
            print("\nStopped: 60-second execution limit reached.")
        except KeyboardInterrupt:
            print("\nProgram interrupted.")

def subject_menu(prefix):
    items = [x for x in DATA if x["title"].startswith(prefix)]
    while True:
        clear()
        print(f" {prefix} EXPERIMENTS\n")
        for i, item in enumerate(items, 1):
            status = " [SOURCE MISSING]" if not item["source"] else ""
            print(f" {i:2}. {item['title']}{status}")
        print("\n 0. Back")
        choice = input("\nSelect experiment: ").strip()
        if choice == "0": return
        if not choice.isdigit() or not 1 <= int(choice) <= len(items):
            continue
        item = items[int(choice)-1]
        while True:
            clear()
            print(item["title"])
            print("-" * len(item["title"]))
            print("1. View original source")
            print("2. Copy source")
            print("3. Compile and run (C/Java)")
            print("0. Back")
            action = input("\nChoose: ").strip()
            if action == "0": break
            if action == "1": show_text(item["source"]) if item["source"] else print("Source missing; see SOURCE_MISSING.md.")
            elif action == "2": copy_source(item["source"]) if item["source"] else print("Source missing.")
            elif action == "3": run_source(item)
            else: continue
            pause()

def git_menu():
    paths = sorted((ROOT / "git").glob("*/README.md"))
    while True:
        clear()
        print(" GIT LAB EXPERIMENTS\n")
        for i, p in enumerate(paths, 1):
            title = p.read_text(encoding="utf-8").splitlines()[0].lstrip("# ")
            print(f" {i:2}. {title}")
        print("\n 0. Back")
        choice = input("\nSelect experiment: ").strip()
        if choice == "0": return
        if choice.isdigit() and 1 <= int(choice) <= len(paths):
            clear()
            print(paths[int(choice)-1].read_text(encoding="utf-8"))
            pause()

def main():
    while True:
        clear()
        print("=" * 54)
        print("             3RD SEMESTER LAB COMPANION")
        print("=" * 54)
        print(" 1. DSA Lab")
        print(" 2. Java Lab")
        print(" 3. Git Lab")
        print(" 4. About / Source status")
        print(" 0. Exit")
        choice = input("\nChoose an option: ").strip()
        if choice == "1": subject_menu("DSA")
        elif choice == "2": subject_menu("Java")
        elif choice == "3": git_menu()
        elif choice == "4":
            clear()
            print("30 selected experiments: 10 DSA, 8 Java, 12 Git.")
            available = sum(1 for x in DATA if x["title"].startswith("DSA") and x["source"])
            print(f"Exact DSA source files available: {available}/10.")
            print("A1 Library Management is a newly written implementation (not the earlier original source).")
            print("A4 Printer Queue original source is included.")
            print("See docs/SOURCE_NOTES.md for details on A1 source provenance.")
            print("\nSee docs/SOURCE_NOTES.md for source limitations.")
            pause()
        elif choice == "0":
            print("Good luck with your lab exams!")
            break

if __name__ == "__main__":
    main()
