# Regions

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Regions

**Implemented in linked files** · `graphics/display/epaper/regions/`

Clipping currently lives in the parent policy. Future alignment rules must come from the controller.

[`refresh.cpp`](../refresh.cpp) · [`tests/refresh.cpp`](../../../../tests/refresh.cpp)

## Acceptance check

Test a rectangle extending beyond the lower-right corner.
