# Experiment 07: Create a Lightweight Tag

## Aim
To create a lightweight tag using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-07
cd git-exp-07
git init
git branch -M main
git config user.name "Your Name"
git config user.email "you@example.com"
echo "Version one content" > app.txt
git add app.txt
git commit -m "Prepare version one"
git tag v1.0
git tag
git show v1.0
git rev-parse v1.0
git rev-parse HEAD
git status
```

## Explanation and Notes
A lightweight tag is a simple reference to a commit and does not create an annotated tag object. The two hashes should match because v1.0 points to HEAD. To remove the local tag when repeating the exercise, run git tag -d v1.0.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
