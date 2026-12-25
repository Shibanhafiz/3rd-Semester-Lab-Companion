# Experiment 6: Merge a Feature Branch with a Custom Message

## Aim
To merge a feature branch into `main` using a merge commit with a message supplied on the command line.

## Requirements
- Git installed.
- A local repository with `main` and a feature branch.

## Procedure

### 1. Create a practice repository and initial commit

```bash
mkdir git-merge-message
cd git-merge-message
git init -b main
echo "Base version" > app.txt
git add app.txt
git commit -m "Create base version"
```

### 2. Create a feature branch

```bash
git switch -c feature
```

### 3. Make and commit a feature change

```bash
echo "Feature version" >> app.txt
git add app.txt
git commit -m "Implement feature"
```

### 4. Return to main

```bash
git switch main
```

### 5. Merge with a custom message

```bash
git merge --no-ff feature -m "Merge feature branch"
```

`--no-ff` asks Git to create a merge commit even when a fast-forward merge would be possible. `-m` supplies the merge commit message.

### 6. Inspect the merge commit

```bash
git log --oneline --graph --decorate --all
```

## Expected Result
The feature branch is merged into `main` and the merge is recorded with the custom message.

## Verification
The log graph should show a merge commit with message `Merge feature branch` and both lines of history.
