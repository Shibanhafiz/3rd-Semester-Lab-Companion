# Experiment 4: Clone a Remote Repository

## Aim
To copy an existing remote Git repository to a local computer and inspect the cloned repository.

## Requirements
- Git installed.
- Internet connection.
- A repository URL that you are allowed to access.

## Procedure

### 1. Open a terminal in the directory where you want the copy

```bash
cd path/to/your/workspace
```

Replace the example path with an existing folder on your computer.

### 2. Clone the remote repository

```bash
git clone https://github.com/OWNER/REPOSITORY.git
```

Replace `OWNER` and `REPOSITORY` with the GitHub account or organization and repository name. For a private repository, make sure your Git credentials are configured.

### 3. Enter the newly created folder

```bash
cd REPOSITORY
```

Use the actual folder name created by `git clone`.

### 4. Check the working tree

```bash
git status
```

A fresh clone should normally report that the working tree is clean.

### 5. Inspect the remote and local branches

```bash
git remote -v
git branch -a
```

`origin` should point to the remote URL. The branch listing shows local and remote-tracking branches.

### 6. View the latest commit

```bash
git log -1 --oneline
```

## Expected Result
A local copy of the remote repository is created, with its commit history and remote configuration.

## Verification
Confirm that `git remote -v` displays the expected URL and `git status` reports a clean working tree.
