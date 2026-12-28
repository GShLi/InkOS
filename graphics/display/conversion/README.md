# Conversion

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Conversion

**Planned** · `graphics/display/conversion/`

Convert composed pixels to the panel format.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Check odd-width rows in packed grayscale.

## Related modules

[Dithering](../epaper/dithering/README.md)
