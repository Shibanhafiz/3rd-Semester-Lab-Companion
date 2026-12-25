# Experiment 04: Clone a Remote Repository

## Aim
To clone a remote repository using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-04
cd git-exp-04
git clone https://github.com/USERNAME/REPOSITORY.git
cd REPOSITORY
git remote -v
git branch
git branch -a
git log --oneline -5
git status
git ls-files
```

## Explanation and Notes
First create a repository on GitHub (for example git-clone-practice), optionally initialize it with a README, then copy its HTTPS URL from the Code menu. Replace the URL, USERNAME, and REPOSITORY with the actual values; the clone command creates the destination folder. Expected: origin fetch/push URLs, branch information, files, recent history, and a clean status.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
