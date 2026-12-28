# Display engine

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Graphics](../README.md) / Display engine

**Host build** · `graphics/display/`

Yi::Display defines a refresh plan with an update mode and a rectangle. Yi::EPaper selects the plan for an e-paper panel.

[`include/yi/display/plan.hpp`](include/yi/display/plan.hpp) · [`include/yi/display/epaper.hpp`](include/yi/display/epaper.hpp) · [`epaper/refresh.cpp`](epaper/refresh.cpp) · [`CMakeLists.txt`](CMakeLists.txt) · [`AGENTS.md`](AGENTS.md)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`capabilities/`](capabilities/README.md) | Use the HAL description for panel size and partial-update support. | Implemented in linked files |
| [`conversion/`](conversion/README.md) | Convert composed pixels to the panel format. | Planned |
| [`core/`](core/README.md) | Share update modes and output rectangles through the plan header. | Implemented in linked files |
| [`epaper/`](epaper/README.md) | Clip one damage rectangle to the panel. An unknown panel needs a full refresh. A synchronized panel can skip unchanged frames or update a smaller region. | Host build |
| [`manager/`](manager/README.md) | Own the active panel and its current geometry. | Planned |
| [`policies/`](policies/README.md) | Keep the current e-paper implementation in its existing location. Introduce shared selection logic only when a second policy needs it. | Planned |
| [`power/`](power/README.md) | Coordinate display idle state with pending transfers. | Planned |
| [`presentation/`](presentation/README.md) | Associate pixel buffers with refresh plans and submit them through the HAL. | Planned |
| [`rotation/`](rotation/README.md) | Transform pixel and damage coordinates together. | Planned |
| [`scheduler/`](scheduler/README.md) | Coalesce pending changes while an earlier update is busy. | Planned |
| [`synchronization/`](synchronization/README.md) | Track completion and invalidate stale panel state. | Planned |

## Verification

The plan describes intent. Only a future driver completion can confirm that the panel changed.

From the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## Related modules

[Hardware abstraction layer](../../hal/README.md) · [Tests](../../tests/README.md) · [Host simulator](../../simulator/README.md)
