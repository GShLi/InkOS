# Compositor

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Graphics](../README.md) / Compositor

**Planned** · `graphics/compositor/`

Combine ordered layers and calculate damage for each output.

## Parent scope

Turn drawing operations into pixels, compose surfaces and plan panel updates. Only refresh planning runs today.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`buffers/`](buffers/README.md) | Track ownership of surfaces until consumers finish reading. | Planned |
| [`damage/`](damage/README.md) | Merge changed areas before selecting a panel update. | Planned |

## Acceptance check

Moving an opaque window must invalidate its former footprint.

## Related modules

[Renderer](../renderer/README.md) · [Window](../../services/window/README.md)
