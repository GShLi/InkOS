# Scheduler

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / Scheduler

**Planned** · `graphics/display/scheduler/`

Coalesce pending changes while an earlier update is busy.

## Parent scope

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

## Acceptance check

Retain damage received during a slow update.

## Related modules

[Synchronization](../synchronization/README.md)
