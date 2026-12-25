# Experiment 10: Filter Commits by Author and Date

## Aim
To view commit history filtered by a specified author and a date range.

## Requirements
- Git installed.
- A repository with commit history.
- The author name or email used in the commits.

## Procedure

### 1. Open the repository

```bash
cd path/to/your/repository
```

### 2. View the complete short history

```bash
git log --oneline
```

Use this to identify authors and dates available in the repository.

### 3. Filter by author and date range

```bash
git log --author="JohnDoe" --since="2025-01-01" --until="2025-12-31 23:59:59"
```

Replace `JohnDoe` with the actual author name or a matching email pattern. Change the dates to the required period. `--since` sets the lower date boundary and `--until` sets the upper date boundary.

### 4. Display the filtered results in compact form

```bash
git log --oneline --author="JohnDoe" --since="2025-01-01" --until="2025-12-31 23:59:59"
```

### 5. Filter using an email address (alternative)

```bash
git log --author="you@example.com" --since="2025-01-01" --until="2025-12-31"
```

## Expected Result
Only commits matching the author pattern and date range are displayed. If no commits match, Git prints no commit entries.

## Verification
Compare the displayed author and dates with the repository's commit history. Ensure the author pattern matches the identity recorded in the commits.
