# Device support

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Device support

**Planned** · `devices/`

Describe Linux boot requirements and board capabilities independently of the installed applications.

[`AGENTS.md`](AGENTS.md)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`common/`](common/README.md) | Reuse panel, controller and peripheral definitions across boards. | Planned |
| [`kindle/`](kindle/README.md) | Record model-specific boot constraints and documented panel interfaces. | Planned |
| [`kobo/`](kobo/README.md) | Track model-specific kernel sources, panel revisions and recovery prerequisites. | Planned |
| [`qemu/`](qemu/README.md) | Define guest hardware for boot tests, separate from host-side refresh replay. | Planned |
| [`raspberrypi/`](raspberrypi/README.md) | Keep Raspberry Pi boot files and panel wiring per board revision. | Planned |
| [`yios/`](yios/README.md) | Collect board-specific definitions for future Yi OS reference hardware. | Planned |

## Acceptance check

Record board revision, device tree, boot log and verified peripherals before claiming support.

## Related modules

[Product definitions](../products/README.md) · [Hardware abstraction layer](../hal/README.md) · [Hardware](../docs/hardware/README.md)
