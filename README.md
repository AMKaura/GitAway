# $\textcolor{#0D1117}{\textbf{Git}}\textcolor{#22C55E}{\textbf{Away}}$

$\textcolor{#0D1117}{\textsf{Take a break. Git won't.}}$

![C++](https://img.shields.io/badge/C++-22C55E?style=flat-square&logo=cplusplus&logoColor=white&labelColor=0D1117)
![Git](https://img.shields.io/badge/Git-22C55E?style=flat-square&logo=git&logoColor=white&labelColor=0D1117)
![Windows](https://img.shields.io/badge/Platform-Windows-22C55E?style=flat-square&labelColor=0D1117)
![Closed Alpha](https://img.shields.io/badge/Status-Closed_Alpha-22C55E?style=flat-square&labelColor=0D1117)
[![Release](https://img.shields.io/github/v/release/AMKaura/GitAway?include_prereleases&style=flat-square&color=22C55E&labelColor=0D1117)](https://github.com/AMKaura/GitAway/releases)
![Downloads](https://img.shields.io/github/downloads/AMKaura/GitAway/total?style=flat-square&color=22C55E&labelColor=0D1117)
[![MIT License](https://img.shields.io/badge/License-MIT-22C55E?style=flat-square&labelColor=0D1117)](LICENSE)

**[Download](https://github.com/AMKaura/GitAway/releases)** · [Getting Started](#getting-started) · [Commands](#commands) · [Roadmap](#roadmap) · [Report an Issue](https://github.com/AMKaura/GitAway/issues)

GitAway is a lightweight Windows utility that runs in the background and makes a daily Git commit and push. You choose the time, repository and commit message.

## Getting Started

You’ll need Git on Windows and a local repository with an upstream branch. Check that `git push` works in that repository without asking you to sign in.

> [!IMPORTANT]
> Use a dedicated repository. GitAway creates an empty commit when nothing is staged. If you’ve staged changes, GitAway will commit and push them.

1. Download **`gitaway.exe`** from **Assets** on the [Releases page](https://github.com/AMKaura/GitAway/releases). You don’t need a compiler or the source code.
2. Save the executable in a folder you plan to keep, such as `C:\Tools\GitAway`.
3. Open PowerShell in that folder and run the following command.

```powershell
.\gitaway.exe start
```

Enter your local time in 24-hour format (`09 30 00` for 9:30 AM), paste the repository path and enter a commit message. Review the settings and type `y` to start. You can then close PowerShell.

### Add GitAway to PATH (optional)

To run `gitaway` from any directory, search the Windows Start menu for **Edit environment variables for your account**. Under **User variables**, select **Path → Edit → New**. Add the folder containing `gitaway.exe`, save your changes and open a new terminal.

## Commands

Without PATH, run these commands from the executable’s folder using `.\gitaway.exe` in place of `gitaway`.

| Command | What it does |
|---|---|
| `gitaway start` | Configure and start the daily schedule. |
| `gitaway status` | Show whether GitAway is running and the last saved commit time. |
| `gitaway stop` | Ask the background scheduler to exit. |
| `gitaway --version` | Show the GitAway version. |

Only one scheduler can run per Windows session. To change the schedule, run `gitaway stop` and then `gitaway start`.

Keep your computer awake at the scheduled time and online for the push. Locking the screen is fine. Sleep or hibernation can cause a missed commit. After a restart, run `gitaway start` again. A saved time can still appear in `status` when the scheduler is stopped.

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

![Complete](https://img.shields.io/badge/Status-Closed_Alpha-22C55E?style=flat-square&labelColor=0D1117)

- [x] Single-instance enforcement
- [x] Expanded native CLI commands
- [x] Persistent scheduled commit time
- [x] Native version command
- [x] Configurable repository paths
- [x] Custom commit messages
- [x] Configuration validation and confirmation

### Phase 4 — Production Distribution

![Next](https://img.shields.io/badge/Status-Up_Next-22C55E?style=flat-square&labelColor=0D1117)

- [x] Fresh executable
- [x] Software license
- [ ] Automatic PATH registration
- [ ] Clean uninstall (including PATH)
- [ ] Branded installer
- [ ] Test on clean Windows machine
- [ ] Open beta release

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

Built by [Arhaan Kaura](https://github.com/AMKaura) for Engineer's who occasionally want to touch grass · [MIT License](LICENSE) · © 2026
