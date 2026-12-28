# 局刷区域

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 局刷区域

**实现在下方链接文件中** · `graphics/display/epaper/regions/`

裁剪目前由上级策略完成。后续对齐规则应取自控制器。

[`refresh.cpp`](../refresh.cpp) · [`tests/refresh.cpp`](../../../../tests/refresh.cpp)

## 验收要点

测试超出右下边界的矩形。
