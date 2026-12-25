# Experiment 2: Create, Switch and Merge Branches

## Aim
To create a feature branch, make a separate commit on it, switch between branches, and merge the feature branch into `main`.

## Requirements
- Git installed.
- A local repository with at least one commit.

## Procedure

### 1. Create a practice repository

```bash
mkdir git-branch-merge
cd git-branch-merge
git init -b main
echo "Project started" > project.txt
git add project.txt
git commit -m "Initial project commit"
```

If your Git version does not support `git init -b main`, use `git init` and then `git branch -M main`.

### 2. Create a feature branch

```bash
git branch feature
```

This creates a branch named `feature` without switching to it.

### 3. Switch to the feature branch

```bash
git switch feature
```

The working directory now follows the `feature` branch.

### 4. Make and commit a change on the feature branch

```bash
echo "Feature work" >> project.txt
git add project.txt
git commit -m "Add feature work"
```

### 5. Switch back to main

```bash
git switch main
```

The feature change is not yet part of `main`.

### 6. Merge the feature branch

```bash
git merge feature
```

Git incorporates the feature branch commit into the current branch. If Git opens an editor for a merge message, save and close it to complete the merge.

### 7. Inspect the branches and history

```bash
git branch
git log --oneline --graph --all
```

## Expected Result
The `feature` branch is created, receives a commit, and its changes are merged into `main`.

## Verification

```bash
git switch main
git log --oneline --graph --all
```

The graph should show the feature work reachable from `main`.
