# Renderer

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Graphics](../README.md) / Renderer

**Planned** · `graphics/renderer/`

Rasterize drawing commands into a surface independently of refresh timing.

## Parent scope

Turn drawing operations into pixels, compose surfaces and plan panel updates. Only refresh planning runs today.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`gpu/`](gpu/README.md) | Evaluate accelerated rendering where a Linux device provides it. | Planned |
| [`software/`](software/README.md) | Draw into CPU-accessible buffers without GPU dependencies. | Planned |

## Acceptance check

Compare the same scene rendered in tiles and as a whole.

## Related modules

[Core](../core/README.md) · [Compositor](../compositor/README.md) · [Graphics](../../benchmarks/graphics/README.md)
