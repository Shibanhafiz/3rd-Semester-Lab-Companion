# Experiment 06: Merge a Feature Branch with a Custom Message

## Aim
To merge a feature branch with a custom message using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-06
cd git-exp-06
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Application base version" > app.txt
git add app.txt
git commit -m "Create application base"
git switch -c feature
echo "New feature added" >> app.txt
git add app.txt
git commit -m "Implement new feature"
git switch main
git merge --no-ff feature -m "Merge feature branch into main"
git log --oneline --graph --decorate --all
git show --no-patch --format=fuller HEAD
git status
```

## Explanation and Notes
Creates a feature branch and merges it into main. --no-ff forces a merge commit even if a fast-forward is possible; -m supplies the merge commit message. Expected: a visible merge node and a clean working tree.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
