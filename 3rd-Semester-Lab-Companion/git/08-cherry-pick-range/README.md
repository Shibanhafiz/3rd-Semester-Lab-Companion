# Experiment 8: Cherry-pick a Commit Range

## Aim
To apply a selected range of commits from one branch onto another branch using `git cherry-pick`.

## Requirements
- Git installed.
- A repository with a source branch containing at least two commits.

## Procedure

### 1. Create a practice repository

```bash
mkdir git-cherry-pick
cd git-cherry-pick
git init -b main
echo "Base" > notes.txt
git add notes.txt
git commit -m "Base commit"
```

### 2. Create a source branch and make two commits

```bash
git switch -c feature
echo "First feature change" >> notes.txt
git add notes.txt
git commit -m "Feature commit one"
echo "Second feature change" >> notes.txt
git add notes.txt
git commit -m "Feature commit two"
```

### 3. Record the commit hashes

```bash
git log --oneline
```

Identify the hash of the first and second feature commits. The first hash is `START_COMMIT`; the second hash is `END_COMMIT`.

### 4. Switch to the destination branch

```bash
git switch main
```

### 5. Cherry-pick the range

```bash
git cherry-pick START_COMMIT^..END_COMMIT
```

Replace the placeholders with the actual hashes. The `^` after the starting commit means the range includes the starting commit itself and continues through the ending commit.

### 6. Verify the destination history

```bash
git log --oneline --graph --all
```

Git creates new commits on the destination branch with the changes from the selected range. The original commits remain on the source branch.

### Handling conflicts
If a conflict occurs, resolve the affected files and stage them, then run `git cherry-pick --continue`. To cancel the operation, run `git cherry-pick --abort`.

## Expected Result
The selected commits' changes are applied to `main` as new commits.

## Verification
Inspect the `main` branch history and the file contents to confirm both feature changes are present.
