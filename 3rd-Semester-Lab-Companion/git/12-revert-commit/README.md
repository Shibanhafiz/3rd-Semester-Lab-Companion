# Experiment 12: Revert a Commit

## Aim
To undo the changes introduced by a selected commit by creating a new commit, without deleting existing repository history.

## Requirements
- Git installed.
- A local repository with at least two commits.
- A clean working tree before starting.

## Procedure

### 1. Create a practice repository with two commits

```bash
mkdir git-revert-practice
cd git-revert-practice
git init -b main
echo "First line" > notes.txt
git add notes.txt
git commit -m "Add first line"
echo "Second line" >> notes.txt
git add notes.txt
git commit -m "Add second line"
```

### 2. Inspect the commit history

```bash
git log --oneline
```

Copy the hash of the commit named `Add second line`.

### 3. Revert the selected commit

```bash
git revert COMMIT_HASH
```

Replace `COMMIT_HASH` with the actual hash. Git creates a new commit that reverses the selected commit's changes. If an editor opens, save and close the default revert message to finish.

### 4. Inspect the updated history and file

```bash
git log --oneline
type notes.txt
```

On Windows CMD, `type` displays the file. In macOS/Linux terminals, use `cat notes.txt` instead.

### 5. Handle a revert conflict if one occurs
Resolve the conflicted files, stage them, and continue with:

```bash
git add <resolved-file>
git revert --continue
```

To cancel an unfinished revert, run `git revert --abort`.

## Expected Result
The selected commit remains in history, and a new revert commit reverses its changes. The file returns to the content before the reverted change.

## Verification
Run `git log --oneline` and inspect `notes.txt`. The log should contain a new `Revert` commit, and `Second line` should no longer be present.
