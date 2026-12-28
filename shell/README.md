# System shell

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / System shell

**Planned** · `shell/`

Compose the trusted desktop and system surfaces using scoped privileges.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`dialogs/`](dialogs/README.md) | Present trusted permission and recovery prompts. | Planned |
| [`keyboard/`](keyboard/README.md) | Pass composed text to the active editor. | Planned |
| [`launcher/`](launcher/README.md) | List launchable apps and restore the selected item. | Planned |
| [`lockscreen/`](lockscreen/README.md) | Gate access to active sessions. | Planned |
| [`navigation/`](navigation/README.md) | Provide system-wide home and back actions. | Planned |
| [`notifications/`](notifications/README.md) | Group visible notifications and dismissal actions. | Planned |
| [`onboarding/`](onboarding/README.md) | Guide language, time and input setup. | Planned |
| [`quick-settings/`](quick-settings/README.md) | Expose frequently used system controls. | Planned |
| [`shutdown-screen/`](shutdown-screen/README.md) | Show a persistent power-off indication. | Planned |
| [`sleep-screen/`](sleep-screen/README.md) | Prepare a privacy-safe static image before suspend. | Planned |
| [`statusbar/`](statusbar/README.md) | Present time, battery and connectivity status. | Planned |
| [`task-switcher/`](task-switcher/README.md) | List resumable application sessions. | Planned |

## Acceptance check

Verify the lock screen intercepts input before applications resume.

## Related modules

[Native UI](../framework/ui/README.md) · [Window](../services/window/README.md)
