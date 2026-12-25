# Experiment 9: View Commit Details

## Aim
To display the details of a particular commit, including its author, date, message, and changed-file summary.

## Requirements
- Git installed.
- A repository containing at least one commit.

## Procedure

### 1. Open a Git repository

```bash
cd path/to/your/repository
```

Replace the example path with your repository location.

### 2. Display the latest commit and its changes

```bash
git show
```

Without an argument, `git show` displays the latest commit.

### 3. Display a specific commit

```bash
git log --oneline
```

Copy the hash of the commit you want to inspect, then run:

```bash
git show COMMIT_HASH
```

Replace `COMMIT_HASH` with the actual hash from the log.

### 4. Display only the commit summary

```bash
git show --stat COMMIT_HASH
```

### 5. Display the names of changed files

```bash
git show --name-only --format=fuller COMMIT_HASH
```

## Expected Result
Git displays metadata and the patch or summary for the selected commit.

## Verification
Confirm that the output contains the expected commit message, author information, and changed-file information.
