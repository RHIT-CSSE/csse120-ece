# Optional: Back Up Your Work with Git and GitHub

After the Day 1 installation, your `~/csse120-ece` folder exists only on your
laptop. If the laptop is lost, stolen, or stops booting, all of your edits go
with it. This optional guide creates a **private** GitHub repository and
configures your local clone so that:

- `git pull` continues to get course updates from the public course repository.
- `git push` sends your own commits to your private backup repository.

This is a backup, not a submission mechanism. Graded work still goes to
Gradescope as described in [InClassInstallation.md](InClassInstallation.md).
The backup is optional and is not graded.

**Prerequisite:** finish [PreClassInstallation.md](PreClassInstallation.md) and
[InClassInstallation.md](InClassInstallation.md). You should have an Ubuntu
terminal, a GitHub account, and a clone at `~/csse120-ece`.

Budget about 15 minutes. You need internet access and a GitHub account. Free
GitHub accounts can create private repositories.

## Git and GitHub in one minute

**Git** is the version-control program running in Ubuntu. It records the history
of a folder as a series of commits. A commit is a labeled snapshot of your files
at one moment. The complete history lives in the hidden `.git` directory inside
your repository, so Git works even without a network connection.

**GitHub** is a website that hosts Git repositories. A *remote* is a nickname
for the URL of a repository on another machine. When you cloned the course
repository, Git named that remote `origin`. A private GitHub repository is
visible only to you and to collaborators you explicitly invite.

| Command | Direction | What it does |
|---|---|---|
| `git clone` | GitHub → laptop | Copies a repository and its history for the first time |
| `git pull` | GitHub → laptop | Fetches new commits and merges them into your branch |
| `git push` | laptop → GitHub | Uploads your local commits |
| `git commit` | laptop only | Records a snapshot locally; nothing is uploaded |

A backup only contains **committed** work. Saving a file in VS Code does not
back it up, and neither does stopping at `git add`. You must commit and then
push. Run the backup routine at the end of each work session.

## The plan

Your repository will have two remotes:

| Remote | Points at | Used for |
|---|---|---|
| `origin` | `https://github.com/RHIT-CSSE/csse120-ece.git` | `git pull` — course updates |
| `backup` | your private GitHub repository | `git push` — your commits |

Keeping `origin` as the course repository means the normal `git pull` command
still works exactly as it did on Day 1. The new `backup` remote is where your
work goes. One local Git setting, `branch.main.pushRemote`, makes bare
`git push` use `backup` automatically.

## Part 1: Create the private repository on GitHub

Use the same GitHub account you use for GitHub Classroom. If you have not made
one yet, follow the course convention: a username like `rhit-<your Rose id>`
and your Rose-Hulman email address.

1. Sign in at <https://github.com>.
2. Click the **+** button in the top-right corner and choose **New repository**.
3. Set **Repository name** to `csse120-ece-backup`.
4. Set **Visibility** to **Private**.
5. Leave **Add a README file**, **Add .gitignore**, and **Choose a license**
   unchecked. The repository must start empty.
6. Click **Create repository**.
7. On the empty repository page, copy the **HTTPS** URL. It looks like:

   ```text
   https://github.com/<your-username>/csse120-ece-backup.git
   ```

> **Do not fork the course repository.** A fork of a public repository is also
> public, and GitHub does not let you turn that fork private on its own. Create
> a new, empty, private repository instead.

> **Do not initialize the new repository with a README.** If it already has a
> commit, your first push will be rejected until you reconcile the two
> histories. Starting empty avoids that entirely.

## Part 2: Tell Git who you are

Git records a name and email address in every commit. Check whether yours are
already set:

```bash
cd ~/csse120-ece
git config --global user.name
git config --global user.email
```

If either command prints nothing, set the missing value:

```bash
git config --global user.name "Your Full Name"
git config --global user.email "your-rose-email@rose-hulman.edu"
```

Use your Rose-Hulman email if possible. It makes your commits easier for course
staff to identify, and it matches the account conventions used for GitHub
Classroom. These settings are global, so you only set them once per Ubuntu
installation.

Confirm the repository is on the expected branch:

```bash
git branch --show-current
```

The course repository uses `main`. If this prints a different branch name,
replace `main` with that name in the commands below.

## Part 3: Add the private repository as a second remote

Stay in `~/csse120-ece` and inspect the current remotes:

```bash
git remote -v
```

Expected output:

```text
origin  https://github.com/RHIT-CSSE/csse120-ece.git (fetch)
origin  https://github.com/RHIT-CSSE/csse120-ece.git (push)
```

Add your private repository under the name `backup`, using the URL you copied:

```bash
git remote add backup https://github.com/<your-username>/csse120-ece-backup.git
git remote -v
```

Expected output now includes both remotes:

```text
backup  https://github.com/<your-username>/csse120-ece-backup.git (fetch)
backup  https://github.com/<your-username>/csse120-ece-backup.git (push)
origin  https://github.com/RHIT-CSSE/csse120-ece.git (fetch)
origin  https://github.com/RHIT-CSSE/csse120-ece.git (push)
```

If `git remote add` says `error: remote backup already exists`, see the
troubleshooting table at the end.

## Part 4: Authenticate to GitHub

Pushing to a private repository requires authentication. GitHub does **not**
accept your account password for Git operations over HTTPS. You need a
**personal access token (PAT)**.

### Create a token

1. In GitHub, click your profile picture → **Settings**.
2. In the left sidebar, open **Developer settings**.
3. Open **Personal access tokens** → **Tokens (classic)**.
4. Click **Generate new token** → **Generate new token (classic)**.
5. Give it a note such as `CSSE 120 backup`, choose an expiration (90 days is
   reasonable), and check the **`repo`** scope.
6. Click **Generate token** and copy the token immediately. GitHub will not show
   it again.

A fine-grained token also works: choose **Only select repositories** → your
`csse120-ece-backup` repository, then give it **Contents: Read and write**
permission.

### Use the token

The first time you push, Git asks for credentials in the terminal:

```text
Username for 'https://github.com': <your GitHub username>
Password for 'https://<your-username>@github.com': <paste the token>
```

Paste the token at the password prompt. Nothing appears as you type or paste;
that is normal. Do **not** paste your GitHub account password.

By default Ubuntu may ask again on every push. To save the token once, run this
before your first push:

```bash
git config --global credential.helper store
```

The helper stores the token in plain text in `~/.git-credentials`. Only do this
on your own laptop, and never commit that file. If you would rather not store
it, skip this command and paste the token when prompted.

## Part 5: Make the first backup and split pull from push

Check what is uncommitted:

```bash
git status --short
```

If you have edited files since the clone, commit them before pushing. Review the
list first. The course repository has no `.gitignore`, so generated files such
as `out/` directories and `*.bin` executables can appear. Do not back those up;
they can be rebuilt. If the list contains only source files you edited:

```bash
git add -A
git commit -m "Back up my CSSE 120 work"
```

If you see build products, add only the source files instead, for example:

```bash
git add Class-Materials/01-SystemConfiguration/hello/hello.c
git commit -m "Back up hello.c"
```

Now push the full history to your private repository:

```bash
git push backup main
```

Expected output includes a line like:

```text
 * [new branch]      main -> main
```

Next, configure the split behavior. Run these commands one at a time:

```bash
git fetch origin
git branch --set-upstream-to=origin/main main
git config branch.main.pushRemote backup
git config pull.rebase false
git remote set-url --push origin no_push
```

What each command does:

| Command | Effect |
|---|---|
| `git fetch origin` | Downloads the latest course history so `origin/main` is current |
| `git branch --set-upstream-to=origin/main main` | Makes bare `git pull` read from the course repository |
| `git config branch.main.pushRemote backup` | Makes bare `git push` write to the private repository |
| `git config pull.rebase false` | Tells Git to merge (not rebase) when course updates and your commits diverge |
| `git remote set-url --push origin no_push` | Makes an accidental `git push origin` fail instead of trying to write to the course repository |

The last command is a safety net. You do not have permission to push to the
course repository, and you never need to. It does not affect `git pull`.

Verify the configuration:

```bash
git branch -vv
git config --get branch.main.pushRemote
git remote -v
git push --dry-run
git pull --dry-run
```

Expected results:

- `git branch -vv` shows `[origin/main]` next to `main`.
- `git config --get branch.main.pushRemote` prints `backup`.
- `git remote -v` shows `origin` with `no_push` on its push line, and `backup`
  with the private repository URL on both lines.
- `git push --dry-run` reports `To https://github.com/<your-username>/csse120-ece-backup.git`
  and either `Everything up-to-date` or the commits it would upload.
- `git pull --dry-run` reports `Already up to date.` when nothing new has arrived
  from the course repository.

Your setup is complete. From now on:

| Command | Goes to |
|---|---|
| `git pull` | course repository (`origin`) |
| `git push` | your private repository (`backup`) |

You can always be explicit if you want to be certain:

```bash
git pull origin main
git push backup main
```

## Part 6: The backup routine

At the end of each work session, run:

```bash
cd ~/csse120-ece
git status --short
git add -A
git commit -m "Describe what you worked on"
git push
```

Use a short, specific message, such as `Finish hello.c setup check` or
`Add Week 2 exercises`. If `git status --short` prints nothing, there is nothing
new to back up, and `git commit` will say `nothing to commit`.

Remember what is and is not covered:

- **Backed up:** every commit you push, including your full history.
- **Not backed up:** uncommitted edits, ignored files, and anything you never
  added to Git.
- **Not a submission:** your instructor does not see this repository. Submit
  graded work on Gradescope.

You can confirm the backup worked by opening
`https://github.com/<your-username>/csse120-ece-backup` in a browser. Your
latest commit message should appear there.

## Part 7: Pull course updates

The course repository may gain new materials during the term. Get them with the
normal command:

```bash
cd ~/csse120-ece
git status --short
git pull
```

Commit your own work first. If you have uncommitted changes, Git may refuse to
pull because it would overwrite them. Run the backup routine from Part 6, then
pull.

`git pull` fetches from `origin` — the public course repository — and merges the
new commits into your `main`. If the course changed files you never touched,
the merge is automatic. After pulling, push the merged result to your backup:

```bash
git push
```

That records the course updates plus your local work in your private
repository.

If the course changed a file that you also edited, Git may report a **merge
conflict**. The file will contain markers such as `<<<<<<<`, `=======`, and
`>>>>>>>`. Do not blindly delete lines or markers. Ask your instructor for help
before resolving a conflict; a bad resolution can lose work.

## Privacy and academic integrity

- Keep the backup repository **private**. Do not invite collaborators, and do
  not change its visibility to public.
- The repository contains course materials and your work. Publishing it would
  share both.
- Never commit a personal access token or any other credential. If a token is
  ever exposed, revoke it in GitHub settings and create a new one.
- A private GitHub repository is still subject to the course academic integrity
  rules. Do not share code with classmates through it.
- If you accidentally make the repository public, set it back to private and
  tell your instructor.

## Troubleshooting

| Symptom | Fix |
|---|---|
| `error: remote backup already exists` | Inspect with `git remote -v`. If the URL is wrong, run `git remote set-url backup https://github.com/<you>/csse120-ece-backup.git`. If it is a leftover remote you do not want, remove it with `git remote remove backup`, then add it again. |
| `remote: Repository not found` or `403` | The URL is misspelled, the repository is not yours, or authentication failed. Copy the HTTPS URL from the private repository page again. |
| `Authentication failed` | Use a personal access token as the password, not your GitHub account password. Check that the token has not expired and has the `repo` scope (or Contents read/write for a fine-grained token). |
| `Updates were rejected because the remote contains work that you do not have` | The private repository was created with a README or another initial commit. The simplest fix is to delete it on GitHub and create a new empty private repository. Only use `git push --force backup main` if you are certain the remote contains nothing you need. |
| `git push` tries to write to the course repository | Run `git config branch.main.pushRemote backup` and `git remote set-url --push origin no_push`. Then check `git push --dry-run` reports the backup URL. |
| `fatal: The current branch main has no upstream branch` when pulling | Run `git fetch origin` and then `git branch --set-upstream-to=origin/main main`. |
| `fatal: Need to specify how to reconcile divergent branches` | Run `git config pull.rebase false`, then `git pull` again. |
| `error: Your local changes to the following files would be overwritten by merge` | Commit your work first (`git add -A`, `git commit -m "..."`), then pull. |
| `git status` lists `out/` or `*.bin` files | Do not add them. Add only the source files you edited, for example `git add path/to/file.c`. |
| `git commit` says `Author identity unknown` | Set your name and email as shown in Part 2. |
| Git asks for a username and password on every push | Run `git config --global credential.helper store` once, then push and enter the token one final time. |
| `Permission denied (publickey)` | You used an SSH URL (`git@github.com:...`) without an SSH key. Use the `https://` URL instead. |
| The backup page shows no new commits | You may have saved files but not committed, or committed but not pushed. Run `git status`, then `git add`, `git commit`, and `git push`. |

## Final checklist

| # | Check | How |
|---|---|---|
| 1 | Private repository exists and is empty of extra files | GitHub shows the repository as **Private**; it was created without a README |
| 2 | Both remotes are configured | `git remote -v` shows `origin` (course) and `backup` (private) |
| 3 | Pulls come from the course repository | `git branch -vv` shows `[origin/main]`; `git pull --dry-run` checks `origin` |
| 4 | Pushes go to the private repository | `git config --get branch.main.pushRemote` prints `backup`; `git push --dry-run` names the backup URL |
| 5 | Accidental pushes to the course repository are blocked | `git remote -v` shows `no_push` on the `origin` push line |
| 6 | The first backup is visible | The private repository page shows your latest commit |
| 7 | You know the routine | At the end of each session: `git status`, `git add`, `git commit`, `git push` |

## Reference

- Git, [Getting Started — About Version Control](https://git-scm.com/book/en/v2/Getting-Started-About-Version-Control)
- Git, [Working with Remotes](https://git-scm.com/book/en/v2/Git-Basics-Working-with-Remotes)
- Git, [`git push` documentation](https://git-scm.com/docs/git-push)
- Git, [`git config` — `branch.<name>.pushRemote`](https://git-scm.com/docs/git-config#Documentation/git-config.txt-branchltnamegtpushRemote)
- GitHub, [Creating a new repository](https://docs.github.com/en/repositories/creating-and-managing-repositories/creating-a-new-repository)
- GitHub, [Managing your personal access tokens](https://docs.github.com/en/authentication/keeping-your-account-and-data-secure/managing-your-personal-access-tokens)
- GitHub, [About repository visibility](https://docs.github.com/en/repositories/creating-and-managing-repositories/about-repositories#about-repository-visibility)

*Instructions checked against Git 2.47 and the GitHub documentation above in November 2026.*
