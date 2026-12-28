# Sensor

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [System services](../README.md) / Sensor

**Planned** · `services/sensor/`

Share sensor samples between authorized subscribers.

## Parent scope

Expose controlled operations to the shell and apps. A service directory defines a responsibility, not a required process.

## Acceptance check

Stop sampling when the last subscriber leaves.

## Related modules

[Sensors](../../drivers/sensors/README.md)
