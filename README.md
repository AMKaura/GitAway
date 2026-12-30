# $\textcolor{#0D1117}{\textbf{Git}}\textcolor{#22C55E}{\textbf{Away}}$

$\textcolor{#0D1117}{\textsf{Take a break. Git won't.}}$

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![Git](https://img.shields.io/badge/Git-F05032?style=flat-square&logo=git&logoColor=white)
![Windows](https://img.shields.io/badge/Platform-Windows-0078D4?style=flat-square)
![Open Beta](https://img.shields.io/badge/Status-Open_Beta-22C55E?style=flat-square&labelColor=0D1117)
[![Release](https://img.shields.io/github/v/release/AMKaura/GitAway?include_prereleases&style=flat-square)](https://github.com/AMKaura/GitAway/releases)
![Downloads](https://img.shields.io/github/downloads/AMKaura/GitAway/total?style=flat-square)
[![MIT License](https://img.shields.io/badge/License-MIT-yellow?style=flat-square)](LICENSE)

**[Download for Windows](https://github.com/AMKaura/GitAway/releases)** · [Documentation](https://github.com/AMKaura/GitAway/wiki) · [Roadmap](https://github.com/AMKaura/GitAway/wiki/Roadmap) · [Report an Issue](https://github.com/AMKaura/GitAway/issues/new)

GitAway is a lightweight, open-source Windows utility that automates scheduled Git commits and pushes.

Pick a time, choose a repository, and let GitAway do its thing. It runs locally in the background, even after you close your terminal.

## Getting Started

You'll need a Windows x64 PC, [Git for Windows](https://git-scm.com/download/win) and a local Git repository with working push access.

1. Download and run the latest [Windows installer](https://github.com/AMKaura/GitAway/releases).
2. Open a new PowerShell window and run `gitaway start`.
3. Follow the prompts to configure your schedule.

> [!IMPORTANT]
> GitAway commits any staged changes in your selected repository. If nothing is staged, it creates an empty commit. I recommend using a dedicated repository when first trying it out.

## Commands

| Command | Description |
|---|---|
| `gitaway start` | Configure and start GitAway. |
| `gitaway status` | Check the scheduler's current state. |
| `gitaway stop` | Stop the background scheduler. |
| `gitaway --version` | Display the installed version. |

## Documentation

- [Installation](https://github.com/AMKaura/GitAway/wiki/Installation)
- [Configuration](https://github.com/AMKaura/GitAway/wiki/Configuration)
- [Architecture](https://github.com/AMKaura/GitAway/wiki/Architecture)
- [Known Issues & Troubleshooting](https://github.com/AMKaura/GitAway/wiki/Troubleshooting)
- [Roadmap](https://github.com/AMKaura/GitAway/wiki/Roadmap)

## What's next?

GitAway is currently in open beta. There's still plenty I'd like to improve, and I'd love to hear what you think.

Found a bug or have an idea? [Open an issue.](https://github.com/AMKaura/GitAway/issues/new)

---

Built by [Arhaan Kaura](https://github.com/AMKaura) for engineers who occasionally want to touch grass · [MIT License](LICENSE) · © 2026
