# Initial RAM filesystem

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Boot chain](../README.md) / Initial RAM filesystem

**Planned** · `boot/initramfs/`

Locate the root volume and transfer control to the installed system.

## Parent scope

Prepare the handoff from firmware to the Linux kernel and early userspace.

## Acceptance check

Exercise a missing root volume and verify the recovery path.

## Related modules

[Recovery](../../system/recovery/README.md)
