# Product definitions

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / Product definitions

**Planned** · `products/`

Select services, applications and defaults by use case. Declare hardware requirements instead of binding to a model.

[`AGENTS.md`](AGENTS.md)

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`base/`](base/README.md) | Share baseline system services and default settings. | Planned |
| [`dashboard/`](dashboard/README.md) | Choose a scheduled content source and unattended display defaults. | Planned |
| [`developer/`](developer/README.md) | Add diagnostic tools and logging to a development image. | Planned |
| [`minimal/`](minimal/README.md) | Select only the components needed to boot Linux and inspect the console. | Planned |
| [`notebook/`](notebook/README.md) | Select pen input, note storage and handwriting support. | Planned |
| [`photo-frame/`](photo-frame/README.md) | Combine image rotation with a low-power update schedule. | Planned |
| [`reader/`](reader/README.md) | Combine the library, reader and e-paper reading defaults. | Planned |
| [`tablet/`](tablet/README.md) | Assemble a touch-driven launcher and several native applications. | Planned |

## Acceptance check

Check the same product against a capable board and a board missing a required feature.

## Related modules

[Device support](../devices/README.md) · [System build](../build/README.md)
