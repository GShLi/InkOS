# Shared libraries

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Shared libraries

**Planned** · `libs/`

Share small utilities across components without depending on applications or services.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`async/`](async/README.md) | Manage cancellation and deferred work. | Planned |
| [`base/`](base/README.md) | Represent common errors and ownership conventions. | Planned |
| [`configuration/`](configuration/README.md) | Load typed settings with explicit defaults. | Planned |
| [`event/`](event/README.md) | Dispatch timers and I/O readiness on an event loop. | Planned |
| [`filesystem/`](filesystem/README.md) | Provide path handling and atomic file replacement. | Planned |
| [`geometry/`](geometry/README.md) | Share coordinate, intersection and region operations. | Planned |
| [`i18n/`](i18n/README.md) | Resolve language preferences and fallback resources. | Planned |
| [`ipc/`](ipc/README.md) | Transport bounded messages between clients and services. | Planned |
| [`logging/`](logging/README.md) | Emit structured messages with component names and severity. | Planned |
| [`memory/`](memory/README.md) | Bound temporary allocations for constrained devices. | Planned |
| [`serialization/`](serialization/README.md) | Encode structured values for storage and interchange. | Planned |
| [`testing/`](testing/README.md) | Provide deterministic clocks and shared test helpers. | Planned |
| [`time/`](time/README.md) | Separate elapsed time from wall-clock time. | Planned |

## Acceptance check

Compile each library with only its declared dependencies.

## Related modules

[System infrastructure](../system/README.md) · [Application framework](../framework/README.md)
