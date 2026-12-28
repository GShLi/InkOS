# Dithering

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Dithering

**Planned** · `graphics/display/epaper/dithering/`

Represent intermediate tones with a limited panel palette.

## Parent scope

Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region.

## Acceptance check

Compare tiled edges against a uniform ramp.

## Related modules

[Conversion](../../conversion/README.md)
