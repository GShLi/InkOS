# 显示桥接

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [设备驱动](../../README.zh.md) / [电子纸显示驱动](../README.zh.md) / 显示桥接

**规划中** · `drivers/display/bridges/`

适配主机总线与面板控制器之间的连接。

## 上级职责

把刷新区域和像素缓冲区转换为电子纸控制器操作。

## 验收要点

检查非对齐区域的传输边界。
