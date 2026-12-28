# Benchmarks

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Benchmarks

**Planned** · `benchmarks/`

Measure system and display costs separately from functional correctness.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`application-startup/`](application-startup/README.md) | Measure launch request to first usable page. | Planned |
| [`baselines/`](baselines/README.md) | Store reviewed measurements by device and build. | Planned |
| [`boot/`](boot/README.md) | Measure power-on to first interactive frame. | Planned |
| [`cpu/`](cpu/README.md) | Measure CPU time by workload. | Planned |
| [`graphics/`](graphics/README.md) | Measure composition and rendering cost per frame. | Planned |
| [`handwriting/`](handwriting/README.md) | Measure pen contact to visible ink. | Planned |
| [`ipc/`](ipc/README.md) | Measure round-trip latency by message size. | Planned |
| [`memory/`](memory/README.md) | Measure idle and peak resident memory. | Planned |
| [`power/`](power/README.md) | Measure idle, suspend and refresh energy on hardware. | Planned |
| [`refresh/`](refresh/README.md) | Measure submission to visible panel change. | Planned |
| [`typography/`](typography/README.md) | Measure shaping and glyph cache behavior. | Planned |

## Acceptance check

Report hardware, software revision, measurement method and sample count. No hardware baselines have been recorded.

## Related modules

[Tests](../tests/README.md) · [Development](../docs/development/README.md)
