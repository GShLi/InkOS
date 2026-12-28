# Policies

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Policies

**Planned** · `graphics/display/policies/`

Keep the current e-paper implementation in its existing location. Introduce shared selection logic only when a second policy needs it.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Keep the current e-paper implementation single-sourced.

## Related modules

[E-paper refresh policy](../epaper/README.md)
