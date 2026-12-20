# 🌴 GitAway

**Take a break. Git won't.**

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![Platform](https://img.shields.io/badge/Platform-Windows-0078D4?style=flat-square)
![Status](https://img.shields.io/badge/Status-Phase_2-F59E0B?style=flat-square)

## What's the idea?

Ever wanted to go on vacation without watching your GitHub contribution graph turn grey?

GitAway is a lightweight C++ utility designed to automate scheduled Git commits while you're away from your keyboard.

Is it necessary? Probably not.

Is it a fun engineering problem? Absolutely.

## ⚙️ How It Works

GitAway accepts a target commit time in 24-hour
format (HH MM SS), detaches from the terminal using
the native Windows API, and monitors the local
system clock to execute scheduled Git commands.

Following a successful commit and push, GitAway
continues running in preparation for its next
daily execution.

## ✅ Phase 1 — MVP Complete

- [x] User-defined commit time
- [x] Local system clock monitoring
- [x] Automated scheduled commits
- [x] Automated Git push

## 🚧 Phase 2 — Background Execution

- [x] Native Windows background execution
- [x] Execution independent of the terminal
- [x] Successful unattended commit and push
- [x] Daily recurring scheduling
- [ ] Verify recurrence across consecutive days
- [ ] Graceful process termination

## 🔮 What's Next?

GitAway is evolving from a proof of concept into a
lightweight, configurable command-line utility.

### Phase 3 — CLI & Configuration

- [ ] Native CLI commands
- [ ] Configurable repository paths
- [ ] Custom commit messages
- [ ] Persistent user configuration

### Phase 4 — Optimization & Reliability

- [ ] CPU-efficient execution
- [ ] Improved scheduling logic
- [ ] Error handling and recovery
- [ ] Execution logs
- [ ] Sleep and wake cycle handling

### Phase 5 — Distribution

- [ ] Installation process
- [ ] User documentation
- [ ] GitHub release

---

Built for engineers who occasionally want to touch grass.