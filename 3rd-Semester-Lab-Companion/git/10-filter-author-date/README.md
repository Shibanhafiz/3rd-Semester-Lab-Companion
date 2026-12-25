# Experiment 10: Filter Commits by Author and Date

## Aim
To filter commits by author and date using Git commands.

## Requirements
- Git installed and available in the terminal.
- Terminal, PowerShell, or Git Bash.
- For remote experiments, internet access and a GitHub account with access to the practice repository.

## Procedure

Run the commands in order in a new terminal. Each experiment creates and uses its own practice directory, so it does not depend on another experiment.

```bash
mkdir git-exp-10
cd git-exp-10
git init
git branch -M main
git config user.name "JohnDoe"
git config user.email "john@example.com"
echo "First entry" > history.txt
git add history.txt
GIT_AUTHOR_DATE="2025-02-10T10:00:00" GIT_COMMITTER_DATE="2025-02-10T10:00:00" git commit -m "February entry"
echo "Second entry" >> history.txt
git add history.txt
GIT_AUTHOR_DATE="2025-06-15T10:00:00" GIT_COMMITTER_DATE="2025-06-15T10:00:00" git commit -m "June entry"
echo "Third entry" >> history.txt
git add history.txt
GIT_AUTHOR_DATE="2025-11-20T10:00:00" GIT_COMMITTER_DATE="2025-11-20T10:00:00" git commit -m "November entry"
git log --format="%h %an <%ae> %ad %s" --date=short
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31 23:59:59"
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31 23:59:59" --oneline
git status
```

## Explanation and Notes
This sample uses Git Bash, macOS, or Linux shell syntax to assign known dates to sample commits. Replace JohnDoe with the configured author name and adjust the date range as needed. In PowerShell, set $env:GIT_AUTHOR_DATE and $env:GIT_COMMITTER_DATE before each git commit, then remove them with Remove-Item Env:GIT_AUTHOR_DATE and Remove-Item Env:GIT_COMMITTER_DATE. The filtered output should show the three 2025 commits.

Configure `Your Name` and `you@example.com` with your own Git identity where those values appear. Replace placeholders such as `USERNAME`, `REPOSITORY`, `START_COMMIT`, `END_COMMIT`, `COMMIT_HASH`, and `FILENAME` with the actual values from your repository. Do not type placeholder text literally.

## Verification
The final `git status` should normally report `nothing to commit, working tree clean`. Use the history, branch, tag, or file inspection commands above to confirm the operation.

## Result
The Git operation for this experiment was performed and verified.
