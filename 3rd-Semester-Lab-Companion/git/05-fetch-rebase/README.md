# Experiment 5: Fetch and Rebase onto a Remote Branch

## Aim
To fetch new commits from a remote repository and rebase a local feature branch on top of the latest remote `main` branch.

## Requirements
- Git installed.
- A remote repository with a `main` branch.
- A local clone and permission to push if you later want to publish the rebased branch.

## Procedure

### 1. Clone the practice repository

```bash
git clone https://github.com/OWNER/REPOSITORY.git
cd REPOSITORY
```

Replace the placeholders with a repository URL you can access.

### 2. Create a feature branch and make a local commit

```bash
git switch -c feature-update
echo "Local feature work" >> feature.txt
git add feature.txt
git commit -m "Add local feature work"
```

### 3. Fetch remote updates

```bash
git fetch origin
```

Fetch downloads remote branch and commit information without merging it into your current branch.

### 4. Rebase the feature branch onto the latest remote main

```bash
git rebase origin/main
```

This replays the feature branch commits on top of `origin/main`. If there are conflicts, open the conflicted files, resolve the markers, then run:

```bash
git add <resolved-file>
git rebase --continue
```

To cancel the rebase and return to the pre-rebase state, run `git rebase --abort`.

### 5. Inspect the updated history

```bash
git log --oneline --graph --decorate -10
git status
```

### 6. Publish the branch only if required

```bash
git push --force-with-lease origin feature-update
```

Rebasing rewrites commit IDs. Use `--force-with-lease` only on your own feature branch and only when you understand that the remote branch may be updated. Do not force-push a shared branch.

## Expected Result
The local feature commit is replayed on top of the fetched remote `main` history.

## Verification
The history should show the feature commit above the current `origin/main`, and the working tree should be clean after a successful rebase.
