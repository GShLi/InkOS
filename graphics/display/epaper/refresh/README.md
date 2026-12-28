# Refresh modes

**English** · [简体中文](README.zh.md)

[Yi OS](../../../../README.md) / [Graphics](../../../README.md) / [Display engine](../../README.md) / [E-paper refresh policy](../README.md) / Refresh modes

**Implemented in linked files** · `graphics/display/epaper/refresh/`

Full, partial and skipped decisions currently live in the parent refresh.cpp.

[`refresh.cpp`](../refresh.cpp) · [`tests/refresh.cpp`](../../../../tests/refresh.cpp)

## Acceptance check

An unknown valid panel always receives a full update.
