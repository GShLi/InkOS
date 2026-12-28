# Manager

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Manager

**Planned** · `graphics/display/manager/`

Own the active panel and its current geometry.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Reinitialize state after reconnecting.
