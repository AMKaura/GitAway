# 🌴 GitAway

**Take a break. Git won't.**

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows-0078D4?style=flat-square)
![Status](https://img.shields.io/badge/Status-MVP_Complete-22C55E?style=flat-square)

## What's the idea?

Ever wanted to go on vacation without watching your GitHub contribution graph turn grey?

GitAway is a lightweight C++ utility designed to automate scheduled Git commits while you're away from your keyboard.

Is it necessary? Probably not.

Is it a fun engineering problem? Absolutely.

## ⚙️ How It Works

GitAway accepts a target commit time in 24-hour format (HH MM SS), detaches from the terminal using the native Windows API, and monitors the local system clock to execute scheduled Git commands.

Following a successful commit and push, GitAway continues running in preparation for its next daily execution.

## 🚀 Getting Started

### Prerequisites

- Windows
- Git installed and configured
- A local Git repository with a configured remote
- Git authentication configured for unattended pushes
- A C++ compiler if building from source

### Starting GitAway

1. Clone the GitAway repository.
2. Configure your target repository path in the source code.
3. Compile the program.
4. Run `main.exe`.
5. Enter your desired daily commit time in 24-hour format (`HH MM SS`).

GitAway will detach from the terminal and continue running in the background.

No terminal window needs to remain open.

### Stopping GitAway

Open PowerShell in the GitAway directory and run:

```powershell
.\main.exe stop
```

GitAway will receive a termination signal and gracefully exit its background process.

### ⚠️ Important

- Your computer must remain powered on and awake for scheduled commits to execute.
- Closing the terminal or locking your computer will not interrupt GitAway.
- Shutting down or restarting your computer will terminate GitAway.
- Sleep and hibernation may cause scheduled commits to be missed.
- An active internet connection is required for successful Git pushes.
- Multiple simultaneous instances are not currently prevented. Only launch one instance at a time.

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

## 🔮 What's Next?

GitAway is evolving from a functional proof of concept into a lightweight, configurable command-line utility.

### Phase 3 — CLI & Configuration

- [ ] Single-instance enforcement
- [ ] Expanded native CLI commands
- [ ] Configurable repository paths
- [ ] Custom commit messages
- [ ] Persistent user configuration
- [ ] Separate manual and automatic execution modes

### Phase 4 — Optimization & Reliability

- [ ] CPU-efficient execution
- [ ] Improved scheduling logic
- [ ] Explore event-driven execution using Windows Task Scheduler
- [ ] Optional automatic startup
- [ ] Silent recovery using saved configuration
- [ ] Respect intentional termination across restarts
- [ ] Sleep and wake cycle handling
- [ ] Error handling and recovery
- [ ] Execution logs

### Phase 5 — Production Distribution

- [ ] Simplified installation process
- [ ] Comprehensive user documentation
- [ ] Version 1.0 GitHub release

---

Built for engineers who occasionally want to touch grass.