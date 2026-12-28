# Device drivers

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Device drivers

**Planned** · `drivers/`

Maintain Linux drivers that require work beyond upstream support. Keep user-space policy outside the kernel.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`connectivity/`](connectivity/README.md) | Integrate board-specific network and radio interfaces. | Planned |
| [`display/`](display/README.md) | Translate submitted regions and buffers into panel controller operations. | Planned |
| [`input/`](input/README.md) | Report touch, pen and button events through Linux input interfaces. | Planned |
| [`lighting/`](lighting/README.md) | Expose frontlight channels and supported intensity ranges. | Planned |
| [`power/`](power/README.md) | Expose charger, battery gauge and regulator status. | Planned |
| [`sensors/`](sensors/README.md) | Report ambient light, orientation and cover events. | Planned |

## Acceptance check

Verify probe, suspend, resume and removal on the target board.

## Related modules

[Hardware abstraction layer](../hal/README.md) · [Linux kernel](../kernel/README.md)
