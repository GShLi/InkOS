# E-paper refresh policy

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [Graphics](../../README.md) / [Display engine](../README.md) / E-paper refresh policy

**Host build** · `graphics/display/epaper/`

Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region.

[`refresh.cpp`](refresh.cpp) · [`include/yi/display/epaper.hpp`](../include/yi/display/epaper.hpp) · [`tests/refresh.cpp`](../../../tests/refresh.cpp)

## Decision order

1. Skip a zero-sized panel.
2. Refresh the entire panel if its state is unknown.
3. Clip damage. Skip an empty intersection.
4. Use a full update for full coverage or when partial updates are unavailable. Otherwise update the clipped rectangle.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`dithering/`](dithering/README.md) | Represent intermediate tones with a limited panel palette. | Planned |
| [`ghosting/`](ghosting/README.md) | Track refresh history to bound visible residual images. | Planned |
| [`grayscale/`](grayscale/README.md) | Quantize source brightness into available panel levels. | Planned |
| [`handwriting/`](handwriting/README.md) | Prioritize recent pen damage while preserving final stroke quality. | Planned |
| [`refresh/`](refresh/README.md) | Full, partial and skipped decisions currently live in the parent refresh.cpp. | Implemented in linked files |
| [`regions/`](regions/README.md) | Clipping currently lives in the parent policy. Future alignment rules must come from the controller. | Implemented in linked files |
| [`waveform/`](waveform/README.md) | Map quality needs to modes documented for a panel and controller. | Planned |

## Verification

On an 800 × 600 synchronized panel with partial updates, damage at (720, 8) of size 90 × 24 becomes 80 × 24. An invalid panel skips even its first frame.

From the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## Related modules

[Hardware abstraction layer](../../../hal/README.md) · [Tests](../../../tests/README.md) · [Refresh](../../../benchmarks/refresh/README.md)
