# System build

**English** · [简体中文](README.zh.md)

[Yi OS](../README.md) / System build

**Configuration** · `build/`

Combine a board, a product and a build profile into a Linux image.

[`buildroot/external.desc`](buildroot/external.desc) · [`buildroot/Config.in`](buildroot/Config.in) · [`buildroot/external.mk`](buildroot/external.mk) · [`AGENTS.md`](AGENTS.md)

Keep this directory as source. Use `out/host` for CMake output. No Linux image is built by the host preset.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`buildroot/`](buildroot/README.md) | Register Yi OS recipes outside the upstream source tree. The external tree has no packages or bootable configuration yet. | Configuration |
| [`cmake/`](cmake/README.md) | Share cross-toolchain settings and target helpers. Host presets live at the repository root. | Planned |
| [`images/`](images/README.md) | Describe partition order, filesystem types and alignment. | Planned |
| [`profiles/`](profiles/README.md) | Separate development, test and release flags from board definitions. | Planned |
| [`rootfs/`](rootfs/README.md) | Describe installed paths, users, ownership and modes. | Planned |
| [`schemas/`](schemas/README.md) | Define accepted device, product and profile fields. | Planned |

## Acceptance check

Build the same inputs twice and compare image contents. The host preset currently builds only C++ components.

## Related modules

[Device support](../devices/README.md) · [Product definitions](../products/README.md) · [System build](../tools/build/README.md)
