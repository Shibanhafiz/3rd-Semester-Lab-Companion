# Experiment 08: Cherry-Pick a Commit Range

## Aim
To cherry-pick a commit range using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-08
cd git-exp-08
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Base version" > project.txt
git add project.txt
git commit -m "Create base version"
git switch -c source
echo "Change one" >> project.txt
git add project.txt
git commit -m "Add change one"
echo "Change two" >> project.txt
git add project.txt
git commit -m "Add change two"
echo "Change three" >> project.txt
git add project.txt
git commit -m "Add change three"
git log --oneline source
git switch main
git switch -c target
git cherry-pick START_COMMIT^..END_COMMIT
git log --oneline --graph --decorate --all
cat project.txt
git status
```

## Explanation and Notes
Copy the actual hash for Add change one into START_COMMIT and the actual hash for Add change three into END_COMMIT. The range START_COMMIT^..END_COMMIT includes both endpoints. Cherry-pick creates new commits with new IDs on target. On conflict, resolve files, git add FILENAME, then git cherry-pick --continue; cancel with git cherry-pick --abort. On Windows Command Prompt use type project.txt.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
