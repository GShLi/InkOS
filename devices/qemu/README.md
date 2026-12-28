# QEMU

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Device support](../README.md) / QEMU

**Planned** · `devices/qemu/`

Define guest hardware for boot tests, separate from host-side refresh replay.

## Parent scope

Describe Linux boot requirements and board capabilities independently of the installed applications.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`virt-arm64/`](virt-arm64/README.md) | Use the Arm virt machine as the first Linux boot target. | Planned |
| [`virt-riscv64/`](virt-riscv64/README.md) | Isolate RISC-V firmware and kernel boot parameters. | Planned |
| [`x86_64/`](x86_64/README.md) | Exercise x86-64 image and console setup without a physical board. | Planned |

## Acceptance check

Verify the guest reaches userspace over a serial console.

## Related modules

[QEMU](../../tools/qemu/README.md) · [Host simulator](../../simulator/README.md) · [Configs](../../kernel/configs/README.md)
