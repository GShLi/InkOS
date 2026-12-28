# Linux kernel

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Linux kernel

**Planned** · `kernel/`

Maintain shared Linux configuration and patches. Board-specific differences belong with each device.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`configs/`](configs/README.md) | Select architecture defaults and baseline Linux features. | Planned |
| [`fragments/`](fragments/README.md) | Group display, power, input and debug switches by feature. | Planned |
| [`patches/`](patches/README.md) | Track shared deviations from a pinned upstream kernel. | Planned |
| [`scripts/`](scripts/README.md) | Automate configuration merging and kernel artifact checks. | Planned |

## Acceptance check

Build the pinned kernel and check the QEMU serial console.

## Related modules

[Device drivers](../drivers/README.md) · [Device support](../devices/README.md) · [Buildroot external tree](../build/buildroot/README.md)
