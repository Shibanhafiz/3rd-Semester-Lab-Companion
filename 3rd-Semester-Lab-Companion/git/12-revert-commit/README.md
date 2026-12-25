# Experiment 12: Revert a Commit

## Aim
To revert a commit using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-12
cd git-exp-12
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Original content" > document.txt
git add document.txt
git commit -m "Add original document"
echo "This line will be reverted" >> document.txt
git add document.txt
git commit -m "Add temporary line"
git log --oneline
git show COMMIT_HASH
git revert COMMIT_HASH
cat document.txt
git log --oneline --graph
git show --stat HEAD
git status
```

## Explanation and Notes
Copy the actual hash beside Add temporary line and replace COMMIT_HASH in both commands. git revert creates a new commit that reverses the selected change; it does not erase the original commit. If an editor opens, save and close it to finish the revert. For conflicts, run git status, edit the files, git add FILENAME, then git revert --continue; cancel with git revert --abort. Revert is generally safer than rewriting shared history with reset. On Windows Command Prompt use type document.txt.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
