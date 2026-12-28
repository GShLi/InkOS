# 入门

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [项目文档](../README.zh.md) / 入门

**文档** · `docs/getting-started/`

引导全新宿主环境完成首次刷新重放。

[`CMakePresets.json`](../../CMakePresets.json)

## 快速开始

在 macOS 或 Linux 上准备 CMake 3.21+、Make 和支持 C++20 的编译器，从仓库根目录执行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
./out/host/simulator/yi-simulator
```

示例使用一块虚拟的 800 × 600 电子纸面板。首次显示需要全刷，右上角的更新有 10 像素超出屏幕，裁剪后只刷新 80 × 24 像素。内容没有变化时跳过刷新。

```text
full 800x600 @ 0,0
partial 80x24 @ 720,8
skip 0x0 @ 0,0
```
