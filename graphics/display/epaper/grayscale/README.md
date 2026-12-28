# Grayscale

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Grayscale

**Planned** · `graphics/display/epaper/grayscale/`

Quantize source brightness into available panel levels.

## Parent scope

Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region.

## Acceptance check

Confirm monotonic output from black to white.
