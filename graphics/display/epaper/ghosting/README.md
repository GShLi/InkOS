# Ghosting

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Ghosting

**Planned** · `graphics/display/epaper/ghosting/`

Track refresh history to bound visible residual images.

## Parent scope

Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region.

## Acceptance check

Measure actual panel behavior before choosing thresholds.

## Related modules

[E-paper refresh policy](../../../../simulator/epaper/README.md)
