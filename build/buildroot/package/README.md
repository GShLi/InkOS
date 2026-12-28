# Buildroot recipes

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [System build](../../README.md) / [Buildroot external tree](../README.md) / Buildroot recipes

**Planned** · `build/buildroot/package/`

Connect CMake targets to Buildroot packages.

## Parent scope

Register Yi OS recipes outside the upstream source tree. The external tree has no packages or bootable configuration yet.

## Acceptance check

Exclude simulator binaries from the target image.
