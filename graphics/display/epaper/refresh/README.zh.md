# 刷新模式

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 刷新模式

**实现在下方链接文件中** · `graphics/display/epaper/refresh/`

全刷、局刷与跳过的决策当前位于上级 refresh.cpp。

[`refresh.cpp`](../refresh.cpp) · [`tests/refresh.cpp`](../../../../tests/refresh.cpp)

## 验收要点

有效面板状态未知时总是全刷。
