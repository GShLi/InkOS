# Waveform

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Waveform

**Planned** · `graphics/display/epaper/waveform/`

Map quality needs to modes documented for a panel and controller.

## Parent scope

Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region.

## Acceptance check

Verify supported temperatures and avoid redistributing proprietary tables.

## Related modules

[Controllers](../../../../drivers/display/controllers/README.md)
