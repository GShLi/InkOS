# Scripts

**English** · [简体中文](README.zh.md)

[Yi OS](../../../README.md) / [System build](../../README.md) / [Buildroot external tree](../README.md) / Scripts

**Planned** · `build/buildroot/scripts/`

Run deterministic post-build and post-image steps.

## Parent scope

Register Yi OS recipes outside the upstream source tree. The external tree has no packages or bootable configuration yet.

## Acceptance check

Running a hook twice must not duplicate entries.
