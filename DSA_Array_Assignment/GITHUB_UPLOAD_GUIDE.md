# GitHub upload guide

1. Download and extract this ZIP.
2. Sign in at https://github.com/.
3. Click **+** → **New repository**.
4. Name it `DSA-Array-C-Assignment`; choose Public or Private as your instructor requires.
5. Click **Create repository**.
6. Choose **Add file** → **Upload files**.
7. Upload the extracted folder contents (all 13 question folders and root files), not only the ZIP.
8. Commit message: `Add DSA array assignment C programs`.
9. Click **Commit changes** and verify all 13 folders are visible.

On iPhone, extract the ZIP in Files first. If mobile Safari cannot upload folders, use **Request Desktop Website** or a computer.

Optional terminal commands:
```bash
git init
git add .
git commit -m "Add DSA array assignment C programs"
git branch -M main
git remote add origin https://github.com/YOUR-USERNAME/DSA-Array-C-Assignment.git
git push -u origin main
```
Replace YOUR-USERNAME with your GitHub username. Never share your password or access token.
