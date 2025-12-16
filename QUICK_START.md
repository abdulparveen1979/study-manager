# Quick Start: Push to GitHub

## Option 1: Using the Batch Script (Easiest)

1. **Install Git** (if not already installed):
   - Download from: https://git-scm.com/downloads
   - Run the installer and use default settings
   - Restart your terminal/command prompt after installation

2. **Run the batch script**:
   - Double-click `push_to_github.bat`
   - Or open Command Prompt/PowerShell in this folder and run:
     ```cmd
     push_to_github.bat
     ```

3. **Authenticate when prompted**:
   - Username: `abdulparveen1979`
   - Password: Use a **Personal Access Token** (not your GitHub password)
   - Create token at: https://github.com/settings/tokens
   - Select scope: `repo`

---

## Option 2: Manual Commands

Open **Git Bash** or **Command Prompt** in this folder and run:

```bash
# Initialize Git (if first time)
git init

# Add files
git add .gitignore
git add study_manager.cpp README.md GITHUB_SETUP.md

# Commit
git commit -m "Initial commit - Smart Study Session Manager in C++"

# Set branch
git branch -M main

# Add remote
git remote add origin https://github.com/abdulparveen1979/study-manager.git

# Push
git push -u origin main
```

---

## Option 3: Using GitHub Desktop (GUI)

1. Download GitHub Desktop: https://desktop.github.com/
2. Sign in with your GitHub account
3. Click "File" → "Add Local Repository"
4. Select this folder: `C:\Users\ADMIN\Desktop\c++\study-manager`
5. Click "Publish repository"
6. Repository name: `study-manager`
7. Click "Publish repository"

---

## Troubleshooting

### "git is not recognized"
**Solution:** Install Git from https://git-scm.com/downloads and restart your terminal.

### "Authentication failed"
**Solution:** 
- GitHub no longer accepts passwords for Git operations
- Create a Personal Access Token: https://github.com/settings/tokens
- Use the token as your password when prompted

### "Repository not found"
**Solution:** 
- Make sure the repository exists at: https://github.com/abdulparveen1979/study-manager
- If it doesn't exist, create it at: https://github.com/new

### "remote origin already exists"
**Solution:** Run this first:
```bash
git remote remove origin
git remote add origin https://github.com/abdulparveen1979/study-manager.git
```

---

## Verify Success

After pushing, visit: **https://github.com/abdulparveen1979/study-manager**

You should see all your files there! 🎉

