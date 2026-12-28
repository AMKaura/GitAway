# <img src="images/Abstract%20palm%20frond%20logo%20mark.png" width="40" alt=""> GitAway

**Take a break. Git won't.**

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows-0078D4?style=flat-square)
![Status](https://img.shields.io/badge/Status-Closed_Alpha-orange?style=flat-square)
[![Release](https://img.shields.io/badge/Release-v0.1.1-22C55E?style=flat-square)](https://github.com/AMKaura/GitAway/releases/tag/v0.1.0)
![Downloads](https://img.shields.io/github/downloads/AMKaura/GitAway/total?style=flat-square&color=22C55E&labelColor=0D1117)

## What's the idea?

Ever wanted to go on vacation without watching your GitHub contribution graph turn grey?

GitAway is a lightweight C++ utility designed to automate scheduled Git commits while you're away from your keyboard.

Is it necessary? Probably not.

Is it a fun engineering problem? Absolutely.

## ⚙️ How It Works

GitAway accepts a target commit time in 24-hour format (HH MM SS), detaches from the terminal using the native Windows API, and monitors the local system clock to execute scheduled Git commands.

Following a successful commit and push, GitAway continues running in preparation for its next daily execution.

The scheduled commit time is stored locally, allowing users to retrieve it alongside the current execution status through native CLI commands.

## 🚀 Getting Started

### Prerequisites

- Windows
- Git installed and configured
- A local Git repository with a configured remote
- Git authentication configured for unattended pushes
- A C++ compiler supporting C++17 or later

### Installation

1. Clone the GitAway repository.

```bash
git clone https://github.com/AMKaura/GitAway.git
cd GitAway
```

2. Configure your target repository path in the Git commands within `main.cpp`.

3. Compile GitAway.

```bash
g++ -std=c++17 main.cpp -o gitaway.exe
```

### Adding GitAway to PATH

Adding GitAway to your PATH allows you to execute its commands from any directory.

1. Search for **Edit environment variables for your account** in the Windows Start menu.
2. Select `Path` under User variables.
3. Click **Edit**, then **New**.
4. Add the full path to the directory containing `gitaway.exe`.
5. Save your changes and open a new terminal.

Verify your installation:

```powershell
gitaway status
```

### Starting GitAway

```powershell
gitaway start
```

Enter your desired daily commit time in 24-hour format (`HH MM SS`).

GitAway will detach from the terminal and continue running in the background.

No terminal window needs to remain open.

### Checking GitAway Status

```powershell
gitaway status
```

Example output:

```text
GitAway status: Running
Scheduled commit time: 09:30:00
```

GitAway stores the scheduled commit time in:

```text
%LOCALAPPDATA%\GitAway\gitaway.state
```

The saved schedule remains accessible after termination.

### Stopping GitAway

```powershell
gitaway stop
```

GitAway will receive a termination signal and gracefully exit its background process.

### Available Commands

| Command | Description |
|---|---|
| `gitaway start` | Start the background scheduler |
| `gitaway status` | Display execution status and saved commit time |
| `gitaway stop` | Gracefully terminate the scheduler |
| `gitaway --version` | Check GitAway version |

If GitAway has not been added to PATH, these commands can also be executed from the installation directory using `.\gitaway.exe`.

### ⚠️ Important

- Your computer must remain powered on and awake for scheduled commits to execute.
- Closing the terminal or locking your computer will not interrupt GitAway.
- Shutting down or restarting your computer will terminate GitAway.
- Sleep and hibernation may cause scheduled commits to be missed.
- An active internet connection is required for successful Git pushes.
- Only one scheduler instance can run within the current Windows session.
- Saved schedules are not yet automatically resumed following a restart.
- Use a dedicated repository to avoid unintentionally committing staged changes.

GitAway creates automated commits and is not a substitute for meaningful development activity.

## ✅ Phase 1 — Core MVP Complete

- [x] User-defined commit time
- [x] Local system clock monitoring
- [x] Automated scheduled commits
- [x] Automated Git push

## ✅ Phase 2 — Background Execution Complete

- [x] Native Windows background execution
- [x] Execution independent of the terminal
- [x] Successful unattended commit and push
- [x] Daily recurring scheduling
- [x] Verify recurrence across consecutive days
- [x] Graceful process termination

### ✅ Phase 3 — CLI & Configuration (pre-release)

- [x] Single-instance enforcement
- [x] Expanded native CLI commands (`start`, `stop`, `status`)
- [x] Persistent scheduled commit time
- [x] Native version command
- [x] Configurable repository paths
- [x] Custom commit messages

## 🔮 What's Next?

GitAway is evolving from a configurable command-line utility, to a lightweight open source software.

### Phase 4 — Production Distribution (open beta)

- [ ] Installer
- [ ] Comprehensive user documentation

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

- [ ] TBD
- [ ] Version 1.0 GitHub release

---

Built for engineers who occasionally want to touch grass.