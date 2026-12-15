# 🌴 GitAway

**Take a break. Git won't.**

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![Status](https://img.shields.io/badge/Status-MVP_Complete-22C55E?style=flat-square)

## What's the idea?

Ever wanted to go on vacation without watching your GitHub contribution graph turn grey?

GitAway is a lightweight C++ utility designed to automate scheduled Git commits while you're away from your keyboard.

Is it necessary? Probably not.

Is it a fun engineering problem? Absolutely.

## ⚙️ How It Works

GitAway takes a target commit time, monitors the local
system clock, and automatically executes Git commands
when the scheduled time is reached.

## ✅ MVP Complete

- Accepts a user-defined commit time.
- Monitors the local system clock.
- Automatically creates a scheduled empty commit.
- Executes a Git push to the remote repository.

The core automation is now functional.

## 🚧 What's Next?

GitAway is evolving from a proof of concept into a
lightweight, configurable command-line utility.

Planned features include:

- Improved scheduling logic.
- CPU-efficient execution.
- Configurable repositories and commit messages.
- Native CLI commands.
- Background execution.
- Recurring commit schedules.
- Error handling and execution logs.

Built for engineers who occasionally want to touch grass.