# Power

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Power

**Planned** · `graphics/display/power/`

Coordinate display idle state with pending transfers.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Prevent sleep from interrupting an update.

## Related modules

[Power](../../../services/power/README.md)
