# Input

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Device drivers](../README.md) / Input

**Planned** · `drivers/input/`

Report touch, pen and button events through Linux input interfaces.

## Parent scope

Maintain Linux drivers that require work beyond upstream support. Keep user-space policy outside the kernel.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`buttons/`](buttons/README.md) | Translate debounced switches into key events. | Planned |
| [`stylus/`](stylus/README.md) | Expose pen position, pressure and tool state. | Planned |
| [`touchscreen/`](touchscreen/README.md) | Report contacts and stable contact identifiers. | Planned |

## Acceptance check

Check press, move, release and cancellation sequences.

## Related modules

[Input](../../services/input/README.md) · [Input](../../hal/input/README.md)
