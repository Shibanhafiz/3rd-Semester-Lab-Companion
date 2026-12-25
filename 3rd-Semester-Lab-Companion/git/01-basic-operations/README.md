# Experiment 01: Basic Git Operations

## Aim
To basic git operations using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-01
cd git-exp-01
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "My first Git experiment" > notes.txt
git status
git add notes.txt
git diff --cached
git commit -m "Add initial notes"
git log --oneline
git show --stat --oneline HEAD
git status
git ls-files
```

## Explanation and Notes
Creates a fresh repository, sets a repository-local author identity, creates a file, stages it, reviews the staged content, commits it, and inspects the result. Replace the sample name and email with your own. Expected final status: a clean working tree and notes.txt listed by git ls-files.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
