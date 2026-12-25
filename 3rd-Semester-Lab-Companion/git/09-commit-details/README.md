# Experiment 09: View Commit Details

## Aim
To view commit details using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-09
cd git-exp-09
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "First version" > file.txt
git add file.txt
git commit -m "Create file"
echo "Second version" >> file.txt
git add file.txt
git commit -m "Update file"
echo "Third version" >> file.txt
git add file.txt
git commit -m "Add final line"
git log
git log --oneline
git show HEAD
git show --no-patch --format=fuller HEAD
git show --stat HEAD
git show --name-only HEAD
git status
```

## Explanation and Notes
Creates several commits and displays the history and latest commit details. Use git log --oneline to identify another commit hash, then run git show COMMIT_HASH. The full view includes the hash, author, date, message, and patch; --stat and --name-only provide compact file summaries.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
