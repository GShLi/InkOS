# Power

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Hardware abstraction layer](../README.md) / Power

**Planned** · `hal/power/`

Report battery readings and platform sleep capabilities.

## Parent scope

Expose display dimensions, pixel rectangles and optional partial updates through Yi::DisplayHAL. Hardware drivers remain separate.

## Acceptance check

Check unsupported sleep states are never advertised.

## Related modules

[Power](../../drivers/power/README.md)
