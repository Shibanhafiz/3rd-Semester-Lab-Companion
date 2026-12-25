# Experiment 7: Create a Lightweight Tag

## Aim
To create a lightweight tag that points to a specific commit and list the tags in a repository.

## Requirements
- Git installed.
- A local repository containing at least one commit.

## Procedure

### 1. Create a practice repository and a commit

```bash
mkdir git-tag-practice
cd git-tag-practice
git init -b main
echo "Release one" > release.txt
git add release.txt
git commit -m "Prepare first release"
```

### 2. Create a lightweight tag

```bash
git tag v1.0
```

A lightweight tag is a simple reference to the current commit; it does not create an annotated tag object.

### 3. List available tags

```bash
git tag
```

The output should include `v1.0`.

### 4. Inspect the tagged commit

```bash
git show v1.0 --oneline
```

### 5. Push the tag to a remote (only if a remote is configured)

```bash
git push origin v1.0
```

This publishes the tag to the remote repository. Skip this step for a local-only exercise.

## Expected Result
A lightweight tag named `v1.0` points to the commit that prepares the first release.

## Verification
Run `git tag` and `git show v1.0 --oneline` to confirm the tag and its target commit.
