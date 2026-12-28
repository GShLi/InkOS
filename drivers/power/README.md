# Power

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Device drivers](../README.md) / Power

**Planned** · `drivers/power/`

Expose charger, battery gauge and regulator status.

## Parent scope

Maintain Linux drivers that require work beyond upstream support. Keep user-space policy outside the kernel.

## Acceptance check

Observe external power changes across suspend.

## Related modules

[Battery](../../services/battery/README.md) · [Power](../../hal/power/README.md)
