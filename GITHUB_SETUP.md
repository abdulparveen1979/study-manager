# Step-by-Step Guide: Uploading to GitHub

This guide will walk you through uploading your Smart Study Session Manager project to GitHub.

## Prerequisites

1. **Git installed** on your computer
   - Download from: https://git-scm.com/downloads
   - Verify installation: Open terminal/command prompt and type `git --version`

2. **GitHub account** created
   - Sign up at: https://github.com
   - Your username: `abdulparveen1979`

3. **GitHub repository created**
   - Go to: https://github.com/new
   - Repository name: `study-manager`
   - Make it **Public** or **Private** (your choice)
   - **DO NOT** initialize with README, .gitignore, or license (we already have these)
   - Click "Create repository"

## Step-by-Step Commands

Open your terminal/command prompt and navigate to your project folder:

```bash
cd "C:\Users\ADMIN\Desktop\c++\study-manager"
```

### Step 1: Initialize Git Repository

This creates a new Git repository in your project folder.

```bash
git init
```

**What this does:** Creates a hidden `.git` folder that tracks all changes in your project.

---

### Step 2: Add .gitignore File

This ensures Git ignores compiled files and other unnecessary files.

```bash
git add .gitignore
```

**What this does:** Tells Git to use the `.gitignore` file to exclude certain files from tracking.

---

### Step 3: Add All Project Files

This stages all your project files for the first commit.

```bash
git add .
```

**What this does:** 
- Adds `study_manager.cpp` to Git tracking
- Adds `README.md` to Git tracking
- Adds `.gitignore` to Git tracking
- The `.` means "all files in current directory"

**Alternative (if you want to be specific):**
```bash
git add study_manager.cpp README.md .gitignore
```

---

### Step 4: Create Your First Commit

This saves a snapshot of your project with a descriptive message.

```bash
git commit -m "Initial commit - Smart Study Session Manager in C++"
```

**What this does:** 
- Creates a commit (snapshot) of all your files
- The `-m` flag lets you add a message describing what this commit contains
- This is your project's first commit!

---

### Step 5: Set Branch to Main

This ensures you're working on the `main` branch (GitHub's default branch name).

```bash
git branch -M main
```

**What this does:** 
- Renames your current branch to `main` (or creates it if it doesn't exist)
- `-M` forces the rename even if `main` already exists
- Modern Git uses `main` instead of `master` as the default branch name

---

### Step 6: Add Remote Repository

This connects your local repository to your GitHub repository.

```bash
git remote add origin https://github.com/abdulparveen1979/study-manager.git
```

**What this does:**
- Adds a "remote" (connection) to GitHub
- Names it `origin` (standard name for the main remote)
- Points to your GitHub repository URL

**To verify it was added correctly:**
```bash
git remote -v
```

This should show:
```
origin  https://github.com/abdulparveen1979/study-manager.git (fetch)
origin  https://github.com/abdulparveen1979/study-manager.git (push)
```

---

### Step 7: Push Code to GitHub

This uploads your code to GitHub.

```bash
git push -u origin main
```

**What this does:**
- `push` uploads your commits to GitHub
- `-u` sets up tracking so future pushes are easier
- `origin` is the remote name
- `main` is the branch name

**First time?** You'll be prompted to authenticate:
- **GitHub may ask for your username and password**
- For security, GitHub now requires a **Personal Access Token** instead of password
- Create one at: https://github.com/settings/tokens
- Select scope: `repo` (full control of private repositories)
- Copy the token and use it as your password when prompted

---

## Complete Command Sequence (Copy & Paste)

Here's the complete sequence of commands in order:

```bash
# Navigate to project folder
cd "C:\Users\ADMIN\Desktop\c++\study-manager"

# Initialize Git
git init

# Add .gitignore
git add .gitignore

# Add all files
git add .

# Create commit
git commit -m "Initial commit - Smart Study Session Manager in C++"

# Set branch to main
git branch -M main

# Add remote
git remote add origin https://github.com/abdulparveen1979/study-manager.git

# Push to GitHub
git push -u origin main
```

---

## Troubleshooting

### Error: "remote origin already exists"
**Solution:** Remove and re-add:
```bash
git remote remove origin
git remote add origin https://github.com/abdulparveen1979/study-manager.git
```

### Error: "Authentication failed"
**Solution:** 
1. Use a Personal Access Token instead of password
2. Create token at: https://github.com/settings/tokens
3. Use token as password when prompted

### Error: "Repository not found"
**Solution:** 
1. Make sure you created the repository on GitHub first
2. Check the repository name matches: `study-manager`
3. Verify your username: `abdulparveen1979`

### Error: "Branch 'main' does not exist"
**Solution:** Create it first:
```bash
git checkout -b main
```

---

## Verifying Success

After pushing, visit your repository:
**https://github.com/abdulparveen1979/study-manager**

You should see:
- ✅ `study_manager.cpp`
- ✅ `README.md`
- ✅ `.gitignore`
- ✅ Your commit message

---

## Future Updates

To update your GitHub repository after making changes:

```bash
# Add changed files
git add .

# Commit changes
git commit -m "Description of your changes"

# Push to GitHub
git push
```

---

## Congratulations! 🎉

Your Smart Study Session Manager is now on GitHub!

