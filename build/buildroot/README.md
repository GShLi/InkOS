# Buildroot external tree

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [System build](../README.md) / Buildroot external tree

**Configuration** · `build/buildroot/`

Register Yi OS recipes outside the upstream source tree. The external tree has no packages or bootable configuration yet.

[`external.desc`](external.desc) · [`Config.in`](Config.in) · [`external.mk`](external.mk)

Keep this directory as source. Use `out/host` for CMake output. No Linux image is built by the host preset.

## Modules

| Module | Scope | Status |
| --- | --- | --- |
| [`configs/`](configs/README.md) | Keep minimal Buildroot defaults separate from board overrides. | Planned |
| [`package/`](package/README.md) | Connect CMake targets to Buildroot packages. | Planned |
| [`scripts/`](scripts/README.md) | Run deterministic post-build and post-image steps. | Planned |

## Acceptance check

Load the tree through BR2_EXTERNAL on Linux and check the YIOS path before adding recipes.

## Related modules

[Arm virt (AArch64)](../../devices/qemu/virt-arm64/README.md)
