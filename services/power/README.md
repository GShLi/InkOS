# Power

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [System services](../README.md) / Power

**Planned** · `services/power/`

Coordinate idle, suspend and wake requests.

## Parent scope

Expose controlled operations to the shell and apps. A service directory defines a responsibility, not a required process.

## Acceptance check

Wait for display completion before sleep.

## Related modules

[Power](../../graphics/display/power/README.md) · [Sleep screen](../../shell/sleep-screen/README.md) · [Shutdown screen](../../shell/shutdown-screen/README.md) · [Power](../../benchmarks/power/README.md)
