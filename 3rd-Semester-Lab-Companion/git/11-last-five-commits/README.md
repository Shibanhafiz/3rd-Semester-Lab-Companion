# Experiment 11: View the Last Five Commits

## Aim
To display the five most recent commits in a Git repository.

## Requirements
- Git installed.
- A repository containing at least five commits (fewer commits will produce fewer results).

## Procedure

### 1. Open the repository

```bash
cd path/to/your/repository
```

### 2. Display the latest five commits

```bash
git log -5
```

This displays up to five commits, including commit hashes, authors, dates, and messages.

### 3. Display the same commits in compact form

```bash
git log -5 --oneline
```

Each commit is displayed on one line with a short hash and commit message.

### 4. Display a graph of the latest five commits

```bash
git log -5 --oneline --graph --decorate
```

The graph provides a compact view of branch and merge history.

## Expected Result
The terminal displays the five most recent commits, newest first.

## Verification
Check that no more than five commit entries are shown and that the first entry is the latest commit on the current branch.
