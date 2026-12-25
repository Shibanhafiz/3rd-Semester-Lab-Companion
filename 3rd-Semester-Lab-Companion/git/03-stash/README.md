# Experiment 3: Stash and Apply Changes

## Aim
To temporarily save uncommitted changes with Git stash, inspect the stash list, and reapply the saved changes.

## Requirements
- Git installed.
- A local repository with at least one commit.

## Procedure

### 1. Create a practice repository and commit a starting file

```bash
mkdir git-stash-practice
cd git-stash-practice
git init -b main
echo "Original content" > notes.txt
git add notes.txt
git commit -m "Add starting notes"
```

### 2. Modify the file

```bash
echo "Temporary unfinished work" >> notes.txt
git status
```

The file should appear as modified.

### 3. Stash the modification

```bash
git stash push -m "Work in progress"
```

Git saves the tracked working-tree change and returns the working tree to its committed state.

### 4. Verify the working tree and list stashes

```bash
git status
git stash list
```

The working tree should be clean and the stash list should contain the message `Work in progress`.

### 5. Apply the saved change

```bash
git stash apply
```

This reapplies the latest stash but keeps the stash entry in the list.

### 6. Verify the restored modification

```bash
git diff
git status
```

The temporary line should be present again.

### 7. Remove the stash entry after confirming it is no longer needed (optional)

```bash
git stash drop
```

Only drop a stash after confirming that the changes have been restored or are no longer required.

## Expected Result
The uncommitted modification is saved temporarily, the working tree becomes clean, and the change can be reapplied.

## Verification

```bash
git diff
git stash list
```

The diff should show the reapplied line. If you did not drop the stash, it should still appear in the stash list.
