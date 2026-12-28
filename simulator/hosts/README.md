# Hosts

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Host simulator](../README.md) / Hosts

**Planned** · `simulator/hosts/`

Keep platform window and event code out of the shared policy.

## Parent scope

Replay three deterministic updates on a virtual 800 × 600 panel. The command prints decisions and assumes successful completion. It does not draw pixels.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`linux/`](linux/README.md) | Present the simulated panel in a Linux desktop session. | Planned |
| [`macos/`](macos/README.md) | Create a native preview window for the host runner. | Planned |

## Acceptance check

Use the same fixture on both hosts.
