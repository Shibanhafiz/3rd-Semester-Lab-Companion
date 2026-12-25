# Experiment 1: Basic Git Operations

## Aim
To create a local Git repository and perform the basic operations: initialize, check status, stage files, commit changes, and view commit history.

## Requirements
- Git installed and available in the terminal.
- A working folder for this experiment.

## Procedure

### 1. Create and enter a working folder

```bash
mkdir git-basic-operations
cd git-basic-operations
```

### 2. Initialize a Git repository

```bash
git init
```

This creates the `.git` directory that stores the repository history and configuration. Git should report that an empty repository was initialized.

### 3. Configure the author identity (if not already configured)

```bash
git config user.name "Your Name"
git config user.email "you@example.com"
```

These values are recorded in commits. Replace them with your own name and email.

### 4. Create a sample file and inspect the status

```bash
echo "My first Git experiment" > notes.txt
git status
```

The file should appear as an untracked file.

### 5. Stage the file

```bash
git add notes.txt
git status
```

Staging prepares the file for the next commit. The status should show `notes.txt` under changes to be committed.

### 6. Commit the staged file

```bash
git commit -m "Add initial notes"
```

A commit records the staged snapshot in the repository history.

### 7. View the commit history

```bash
git log --oneline
```

The latest commit should appear with its short hash and message.

## Expected Result
A local repository is initialized, `notes.txt` is committed, and the commit is visible in the log.

## Verification

```bash
git status
git log -1 --oneline
```

The working tree should be clean and the latest commit should be `Add initial notes`.
