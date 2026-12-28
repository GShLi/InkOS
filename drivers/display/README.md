# Display

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Device drivers](../README.md) / Display

**Planned** · `drivers/display/`

Translate submitted regions and buffers into panel controller operations.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`bridges/`](bridges/README.md) | Connect the host bus to the panel controller. | Planned |
| [`controllers/`](controllers/README.md) | Manage controller registers, transfer completion and error reporting. | Planned |
| [`epd/`](epd/README.md) | Describe panel geometry, timing limits and supported modes. | Planned |

## Acceptance check

Distinguish a queued request from physical completion.

## Related modules

[Display service](../../services/display/README.md) · [Common](../../devices/common/README.md) · [Linux](../../hal/backends/linux/README.md)
