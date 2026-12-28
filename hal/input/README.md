# Input

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Hardware abstraction layer](../README.md) / Input

**Planned** · `hal/input/`

Expose key, touch and stylus samples to the input service.

## Parent scope

Expose display dimensions, pixel rectangles and optional partial updates through Yi::DisplayHAL. Hardware drivers remain separate.

## Acceptance check

Normalize device coordinates consistently.

## Related modules

[Input](../../drivers/input/README.md)
