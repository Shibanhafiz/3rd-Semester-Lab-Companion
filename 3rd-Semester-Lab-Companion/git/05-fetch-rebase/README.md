# Experiment 05: Fetch and Rebase onto a Remote Branch

## Aim
To fetch and rebase onto a remote branch using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
# Create a GitHub repository named git-rebase-practice with a README, then copy its HTTPS URL.
mkdir git-exp-05
cd git-exp-05
git clone https://github.com/USERNAME/git-rebase-practice.git local-one
git clone https://github.com/USERNAME/git-rebase-practice.git local-two
cd local-one
git config user.name "Your Name"
git config user.email "you@example.com"
cd ../local-two
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Remote work from clone two" > remote-work.txt
git add remote-work.txt
git commit -m "Add remote work"
git push origin main
cd ../local-one
echo "Local work from clone one" > local-work.txt
git add local-work.txt
git commit -m "Add local work"
git status
git log --oneline --graph --all
git fetch origin
git log --oneline --graph --decorate --all
git rebase origin/main
git log --oneline --graph --decorate -5
git status
git ls-files
```

## Explanation and Notes
Use two clones to create independent remote and local commits. If the GitHub default branch is not main, substitute its actual name in the push and rebase commands. Fetch downloads remote history but does not merge it. Rebase replays local commits on top of origin/main. For a conflict, run git status, edit conflicted files to remove markers, git add FILENAME, then git rebase --continue; repeat if needed. Use git rebase --abort to cancel. Rebase rewrites local commit IDs; do not rebase already-shared commits without coordinating.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
