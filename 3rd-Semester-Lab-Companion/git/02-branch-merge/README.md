# Experiment 02: Create, Switch and Merge Branches

## Aim
To create, switch and merge branches using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-02
cd git-exp-02
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Project started" > project.txt
git add project.txt
git commit -m "Add starting project file"
git switch -c feature
echo "Feature work completed" >> project.txt
git add project.txt
git commit -m "Add feature work"
git switch main
git merge feature
git branch
git log --oneline --graph --all
cat project.txt
git status
```

## Explanation and Notes
Creates a base commit, creates and switches to feature, commits a change, returns to main, and merges feature. On Windows Command Prompt use type project.txt instead of cat. Expected: both lines appear in project.txt and the working tree is clean.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
