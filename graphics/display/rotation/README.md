# Rotation

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Rotation

**Planned** · `graphics/display/rotation/`

Transform pixel and damage coordinates together.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Check all four corners after quarter turns.

## Related modules

[Input](../../../framework/input/README.md)
