# Presentation

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Presentation

**Planned** · `graphics/display/presentation/`

Associate pixel buffers with refresh plans and submit them through the HAL.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Handle a rejected submission without losing damage.

## Related modules

[Display service](../../../services/display/README.md)
