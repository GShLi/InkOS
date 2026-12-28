# Getting started

**English** · [简体中文](README.zh.md)

[Yi OS](../../README.md) / [Documentation](../README.md) / Getting started

**Reference** · `docs/getting-started/`

Guide a clean host checkout through its first refresh replay.

[`CMakePresets.json`](../../CMakePresets.json)

## Quick start

On macOS or Linux, install CMake 3.21 or later, Make and a C++20 compiler. Run these commands from the repository root:

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
./out/host/simulator/yi-simulator
```

The virtual panel measures 800 × 600 pixels. The first frame needs a full refresh. The next change extends 10 pixels past the right edge, so the policy clips it to 80 × 24 pixels. Unchanged content needs no update.

```text
full 800x600 @ 0,0
partial 80x24 @ 720,8
skip 0x0 @ 0,0
```
