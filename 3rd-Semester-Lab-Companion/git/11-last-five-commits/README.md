# Experiment 11: View the Last Five Commits

## Aim
To view the last five commits using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-11
cd git-exp-11
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Entry 1" > log.txt
git add log.txt
git commit -m "Commit one"
echo "Entry 2" >> log.txt
git add log.txt
git commit -m "Commit two"
echo "Entry 3" >> log.txt
git add log.txt
git commit -m "Commit three"
echo "Entry 4" >> log.txt
git add log.txt
git commit -m "Commit four"
echo "Entry 5" >> log.txt
git add log.txt
git commit -m "Commit five"
echo "Entry 6" >> log.txt
git add log.txt
git commit -m "Commit six"
git log -5
git log -5 --oneline
git log -5 --oneline --graph --decorate
git status
```

## Explanation and Notes
Six commits are created so the limit can be demonstrated. git log -5 displays only the five newest commits; the compact and graph forms present the same five commits in shorter layouts. The newest (Commit six) appears first.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
