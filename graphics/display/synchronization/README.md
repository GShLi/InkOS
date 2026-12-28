# Synchronization

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Synchronization

**Planned** · `graphics/display/synchronization/`

Track completion and invalidate stale panel state.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Ignore late completion from an earlier controller session.

## Related modules

[Scheduler](../scheduler/README.md)
