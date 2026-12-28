# Backends

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Hardware abstraction layer](../README.md) / Backends

**Planned** · `hal/backends/`

Adapt concrete operating system interfaces to HAL contracts.

## Parent scope

Expose display dimensions, pixel rectangles and optional partial updates through Yi::DisplayHAL. Hardware drivers remain separate.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`linux/`](linux/README.md) | Translate Linux device operations into capability and completion reports. | Planned |
| [`mock/`](mock/README.md) | Inject failures and synthetic capabilities into HAL consumers. | Planned |
| [`simulator/`](simulator/README.md) | Expose virtual panel capabilities without requiring a device node. | Planned |

## Acceptance check

Keep board names out of consumer code.
