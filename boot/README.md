# Boot chain

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Boot chain

**Planned** · `boot/`

Prepare the handoff from firmware to the Linux kernel and early userspace.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`firmware/`](firmware/README.md) | Track firmware origin, revision and redistribution terms. | Planned |
| [`initramfs/`](initramfs/README.md) | Locate the root volume and transfer control to the installed system. | Planned |
| [`splash/`](splash/README.md) | Show a static boot image before the display service starts. | Planned |
| [`u-boot/`](u-boot/README.md) | Maintain shared boot scripts and patches. Keep board pin assignments in devices. | Planned |

## Acceptance check

Capture serial logs from power-on to the first userspace process.

## Related modules

[Linux kernel](../kernel/README.md) · [Init](../system/init/README.md) · [Boot chain](../benchmarks/boot/README.md)
