# System infrastructure

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / System infrastructure

**Planned** · `system/`

Define Linux runtime policies shared by services and application processes.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`diagnostics/`](diagnostics/README.md) | Collect versioned fault reports with identifying data removed. | Planned |
| [`init/`](init/README.md) | Start required services after mounting the root filesystem. | Planned |
| [`logging/`](logging/README.md) | Configure collection, rotation and retention limits. | Planned |
| [`permissions/`](permissions/README.md) | Define permission names and protected operations. | Planned |
| [`policies/`](policies/README.md) | Combine system defaults with permitted product overrides. | Planned |
| [`protocols/`](protocols/README.md) | Version service messages separately from their transport. | Planned |
| [`recovery/`](recovery/README.md) | Restore a known bootable state after an interrupted upgrade. | Planned |
| [`runtime/`](runtime/README.md) | Set process environments, working directories and resource limits. | Planned |
| [`sandbox/`](sandbox/README.md) | Constrain application access to files and device nodes. | Planned |
| [`storage/`](storage/README.md) | Separate immutable system files from writable data. | Planned |
| [`users/`](users/README.md) | Map service identities to Linux users and groups. | Planned |
| [`watchdog/`](watchdog/README.md) | Monitor critical progress and control restart escalation. | Planned |

## Acceptance check

Boot with a minimal writable data area and verify startup order.

## Related modules

[Boot chain](../boot/README.md) · [System services](../services/README.md)
