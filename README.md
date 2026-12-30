# $\textcolor{#0D1117}{\textbf{Git}}\textcolor{#22C55E}{\textbf{Away}}$

$\textcolor{#0D1117}{\textsf{Take a break. Git won't.}}$

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![Windows](https://img.shields.io/badge/Platform-Windows-0078D4?style=flat-square)
![Open Beta](https://img.shields.io/badge/Status-Open_Beta-22C55E?style=flat-square&labelColor=0D1117)
[![Release](https://img.shields.io/github/v/release/AMKaura/GitAway?include_prereleases&style=flat-square)](https://github.com/AMKaura/GitAway/releases)
![Downloads](https://img.shields.io/github/downloads/AMKaura/GitAway/total?style=flat-square)
[![MIT License](https://img.shields.io/badge/License-MIT-yellow?style=flat-square)](LICENSE)

**[Download the Windows installer](https://github.com/AMKaura/GitAway/releases)** · [Getting Started](#getting-started) · [Commands](#commands) · [Roadmap](#roadmap) · [Report an Issue](https://github.com/AMKaura/GitAway/issues/new)

GitAway is a lightweight Windows utility that commits and pushes to a Git repository once a day. You choose the time, repository and commit message. GitAway runs in the background, even after you close your terminal.

## Getting Started

### 1. Prepare a repository

You’ll need an x64-compatible Windows PC, Git for Windows and a local repository with an upstream branch. Make sure you can run `git push` in that repository without a sign-in prompt.

> [!IMPORTANT]
> **Use a dedicated repository.** GitAway commits and pushes any changes you’ve staged. If nothing is staged, it creates and pushes an empty commit.

### 2. Install GitAway

If you’re upgrading from the alpha, run `gitaway stop` before installing. If you ran the old executable directly, use `.\gitaway.exe stop` in its folder.

1. Open [Releases](https://github.com/AMKaura/GitAway/releases) and find the latest **Open Beta** release.
2. Under **Assets**, download the Windows installer. Its filename starts with `GitAway-Setup` and ends in `.exe`. You can skip the source code archives.
3. Run **GitAway Setup**, review the license and choose an installation folder.
4. Leave **Add GitAway to PATH** checked to run `gitaway` from any directory. Click **Install** and finish setup.

Open a **new PowerShell window** from the Start menu and check the installed version.

```powershell
gitaway --version
```

If you unchecked **Add GitAway to PATH**, open PowerShell in the installation folder and use `.\gitaway.exe` in place of `gitaway` throughout this guide.

<details>
<summary>PowerShell can’t find GitAway or shows an older version</summary>

Open a fresh PowerShell window and run the following command to see which copies PowerShell finds.

```powershell
Get-Command gitaway -All
```

If an older copy appears first, run `.\gitaway.exe --version` from the new installation folder to verify the update. If you previously added a dedicated GitAway folder to your user PATH, remove the old entry and open a new PowerShell window.

</details>

### 3. Start your daily schedule

```powershell
gitaway start
```

Enter the following when prompted.

| Setting | Example |
|---|---|
| Local time in 24-hour format (`HH MM SS`) | `09 30 00` for 9:30 AM |
| Full path to your local repository | `C:\Users\Arhaan\Documents\GitAwayTest` |
| Commit message | `Daily GitAway commit` |

Review your settings and type `y` to confirm. Run `gitaway status` to check that the scheduler is running and the saved time is correct. You can now close PowerShell.

> [!TIP]
> For your first test, pick a time a few minutes from now. After it passes, check the commit history on your remote repository to confirm the push worked.

## Commands

| Command | What it does |
|---|---|
| `gitaway start` | Configure and start a daily schedule. |
| `gitaway status` | Show the scheduler’s current state and last saved commit time. |
| `gitaway stop` | Ask the background scheduler to exit. |
| `gitaway --version` | Show the GitAway version. |

Only one scheduler can run per Windows session. To change the time, repository or message, run `gitaway stop`, wait for `gitaway status` to show that it has stopped, then run `gitaway start` again.

### Open Beta limitations

- Keep your PC awake at the scheduled time and online for the push. You can lock the screen. Sleep or hibernation can cause a missed commit.
- After restarting Windows, run `gitaway start` again.
- A saved time can still appear in `gitaway status` when the scheduler is stopped. Check the running state to see whether the schedule is active.

## Uninstall

Run `gitaway stop` and wait for the scheduler to exit. In Windows, open **Settings → Apps → Installed apps**, find **GitAway** and select **Uninstall**.

The uninstaller removes GitAway and the PATH entry it added. It leaves your repositories, saved scheduler state and any manually added PATH entries intact.

## Beta Feedback

[Open an issue](https://github.com/AMKaura/GitAway/issues/new) with your Windows version, the output of `gitaway --version`, the steps you took and what happened. Please remove private repository names, local paths and credentials from any output or screenshots you share.

---

## Roadmap

### Phase 1 — Core MVP

![Complete](https://img.shields.io/badge/Status-Complete-22C55E?style=flat-square&labelColor=0D1117)

- [x] User-defined commit time
- [x] Local system clock monitoring
- [x] Automated scheduled commits
- [x] Automated Git push

### Phase 2 — Background Execution

![Complete](https://img.shields.io/badge/Status-Complete-22C55E?style=flat-square&labelColor=0D1117)

- [x] Native Windows background execution
- [x] Execution independent of the terminal
- [x] Successful unattended commit and push
- [x] Daily recurring scheduling
- [x] Verify recurrence across consecutive days
- [x] Graceful process termination

### Phase 3 — CLI & Configuration

![Complete](https://img.shields.io/badge/Status-Complete-22C55E?style=flat-square&labelColor=0D1117)

- [x] Single-instance enforcement
- [x] Expanded native CLI commands
- [x] Persistent scheduled commit time
- [x] Native version command
- [x] Configurable repository paths
- [x] Custom commit messages
- [x] Configuration validation and confirmation

### Phase 4 — Production Distribution

![In Progress](https://img.shields.io/badge/Status-In_Progress-22C55E?style=flat-square&labelColor=0D1117)

- [x] Fresh executable
- [x] Software license
- [x] Automatic PATH registration
- [x] Clean uninstall (including installer-added PATH entry)
- [x] Branded Windows installer
- [ ] Test on a clean Windows machine
- [ ] Publish the Open Beta installer

### Phase 5 — Optimization & Reliability

- [ ] CPU-efficient execution
- [ ] Improved scheduling logic
- [ ] Explore event-driven execution using Windows Task Scheduler
- [ ] Optional automatic startup
- [ ] Silent recovery using saved configuration
- [ ] Respect intentional termination across restarts
- [ ] Sleep and wake cycle handling
- [ ] Error handling and recovery
- [ ] Execution logs

### Phase 6 — Beta Feedback

- [ ] Collect real-world user feedback
- [ ] Address reported issues
- [ ] Iterate on usability and reliability
- [ ] Version 1.0 stable release

---

Built by [Arhaan Kaura](https://github.com/AMKaura) for engineers who occasionally want to touch grass · [MIT License](LICENSE) · © 2026
