# Handwriting

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Handwriting

**Planned** · `graphics/display/epaper/handwriting/`

Prioritize recent pen damage while preserving final stroke quality.

## Parent scope

Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region.

## Acceptance check

Measure contact-to-visible latency on real hardware.

## Related modules

[Stylus](../../../../services/stylus/README.md) · [Handwriting](../../../../benchmarks/handwriting/README.md)
