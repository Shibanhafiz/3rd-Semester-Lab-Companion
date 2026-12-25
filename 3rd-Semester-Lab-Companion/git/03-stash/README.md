# Experiment 03: Stash and Apply Changes

## Aim
To stash and apply changes using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-03
cd git-exp-03
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Original content" > work.txt
git add work.txt
git commit -m "Add original work file"
echo "Temporary unfinished work" >> work.txt
git status
git diff
git stash push -m "Save unfinished work"
git status
git stash list
git stash apply
cat work.txt
git status
git stash drop stash@{0}
git stash list
git add work.txt
git commit -m "Commit restored work"
git log --oneline
git status
```

## Explanation and Notes
Stash saves tracked, uncommitted changes and restores the working tree. Apply restores changes but keeps the stash; pop restores and normally removes the stash after success. This procedure uses apply, verifies the restored file, then drops the stash entry and commits the restored work. On Windows Command Prompt use type work.txt instead of cat.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
