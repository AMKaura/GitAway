<h1 align="center">
  <a href="images/Abstract%20palm%20frond%20logo%20mark.png#gh-dark-mode-only">
    <img src="images/Abstract%20palm%20frond%20logo%20mark.png#gh-dark-mode-only" width="64" alt="GitAway logo">
  </a>
  GitAway
</h1>

<p align="center">
  <strong>Take a break. Git won't.</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/C++-22C55E?style=flat-square&logo=cplusplus&logoColor=white&labelColor=0D1117" alt="C++">
  <img src="https://img.shields.io/badge/Git-22C55E?style=flat-square&logo=git&logoColor=white&labelColor=0D1117" alt="Git">
  <img src="https://img.shields.io/badge/Platform-Windows-22C55E?style=flat-square&labelColor=0D1117" alt="Windows">
  <img src="https://img.shields.io/badge/Status-Closed_Alpha-22C55E?style=flat-square&labelColor=0D1117" alt="Status">
  <a href="https://github.com/AMKaura/GitAway/releases/tag/v0.1.1-alpha">
    <img src="https://img.shields.io/badge/Release-v0.1.1-22C55E?style=flat-square&labelColor=0D1117" alt="Release">
  </a>
  <img src="https://img.shields.io/github/downloads/AMKaura/GitAway/total?style=flat-square&color=22C55E&labelColor=0D1117" alt="Downloads">
</p>

<p align="center">
  <a href="https://github.com/AMKaura/GitAway/releases/tag/v0.1.1-alpha">Download</a>
  ·
  <a href="#getting-started">Getting Started</a>
  ·
  <a href="#roadmap">Roadmap</a>
  ·
  <a href="https://github.com/AMKaura/GitAway/issues">Report an Issue</a>
</p>

---

## What's the Idea?

Ever wanted to go on vacation without watching your GitHub contribution graph turn grey?

GitAway is a lightweight, open-source C++ utility designed to automate scheduled Git commits and pushes while you're away from your keyboard.

Is it necessary? Probably not.

Is it a fun engineering problem? Absolutely.

## Features

- Automated daily Git commits and pushes
- Configurable scheduling, repository paths and commit messages
- Native Windows background execution
- Lightweight command-line interface
- Single-instance enforcement
- Local schedule persistence
- Graceful process termination

## How It Works

GitAway accepts a target commit time in 24-hour format, a local repository path and a custom commit message.

After validating the configuration, GitAway detaches from its console using the native Windows API and monitors the local system clock to execute the scheduled Git commands.

Following a successful commit and push, GitAway continues running in preparation for its next daily execution.

The scheduled commit time is stored locally and can be retrieved alongside the current execution status through the CLI.

---

## Getting Started

> [!NOTE]
> GitAway is currently in closed alpha. Feedback and reproducible bug reports are welcome.

### Prerequisites

- Windows
- Git installed and configured
- A local Git repository with a configured remote and upstream branch
- Git authentication configured for unattended pushes

### Download

Download `gitaway.exe` directly from the current release:

**[Download GitAway v0.1.1 — Closed Alpha](https://github.com/AMKaura/GitAway/releases/tag/v0.1.1-alpha)**

Place the executable in a directory of your choice.

No C++ compiler is required when using the precompiled executable.

### Build from Source

Alternatively, GitAway can be compiled from source using a Windows-compatible C++17 compiler.

```bash
git clone https://github.com/AMKaura/GitAway.git
cd GitAway
g++ -std=c++17 -O2 -static main.cpp -o gitaway.exe
```

### Adding GitAway to PATH

Adding GitAway to PATH allows you to execute its commands from any directory.

1. Search for **Edit environment variables for your account** in the Windows Start menu.
2. Select `Path` under User variables.
3. Click **Edit**, then **New**.
4. Add the full path to the directory containing `gitaway.exe`.
5. Save your changes and open a new terminal.

If GitAway has not been added to PATH, its commands can be executed directly from the directory containing the executable:

```powershell
.\gitaway.exe start
```

---

## Usage

### Start

```powershell
gitaway start
```

GitAway will prompt you to configure your schedule, repository and commit message.

Example:

```text
Please enter target commit time (HH MM SS, 24-hour format):
09 30 00

Enter the repository path:
"C:\Users\Developer\Documents\Repository"

Repository verified successfully.

Enter your custom commit message:
Automated daily commit

Commit message validated successfully.

--- GitAway Configuration ---
Repository: C:\Users\Developer\Documents\Repository
Commit message: Automated daily commit
Scheduled commit time: 09:30:00

Start GitAway? (y/n): y

GitAway initialized successfully.
GitAway is now running in the background.
```

Once initialized, GitAway runs independently of its console.

### Status

```powershell
gitaway status
```

Example:

```text
GitAway status: Running
Scheduled commit time: 09:30:00
```

The scheduled commit time is stored locally at:

```text
%LOCALAPPDATA%\GitAway\gitaway.state
```

The saved schedule currently remains accessible after termination.

### Stop

```powershell
gitaway stop
```

GitAway receives a termination signal and exits its background process.

### Version

```powershell
gitaway --version
```

Example:

```text
GitAway v0.1.1
```

Version retrieval currently requires an existing GitAway state file.

### Command Reference

| Command | Description |
|---|---|
| `gitaway start` | Configure and start the background scheduler |
| `gitaway status` | Display execution status and saved commit time |
| `gitaway stop` | Gracefully terminate the scheduler |
| `gitaway --version` | Display the saved GitAway version |

---

## Important Considerations

- Your computer must remain powered on and awake for scheduled commits to execute.
- Locking your computer does not interrupt GitAway.
- Shutting down or restarting your computer terminates GitAway.
- Sleep and hibernation may cause scheduled commits to be missed.
- An active internet connection is required for successful Git pushes.
- Only one scheduler instance can run within the current Windows session.
- Saved schedules are not yet automatically resumed following a restart.
- Use a dedicated repository to avoid unintentionally committing staged changes.

> [!IMPORTANT]
> GitAway creates automated commits and is not a substitute for meaningful development activity.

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

- [ ] Installer
- [ ] Comprehensive user documentation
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

## Feedback

GitAway is actively being developed and tested.

Found a bug or have a feature suggestion?

[Open an Issue](https://github.com/AMKaura/GitAway/issues)

---

<p align="center">
  <strong>GitAway</strong><br>
  Built for engineers who occasionally want to touch grass.
</p>