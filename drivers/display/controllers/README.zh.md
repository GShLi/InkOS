# 显示控制器

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [设备驱动](../../README.zh.md) / [电子纸显示驱动](../README.zh.md) / 显示控制器

**规划中** · `drivers/display/controllers/`

管理控制器寄存器、传输完成和错误上报。

## 上级职责

把刷新区域和像素缓冲区转换为电子纸控制器操作。

## 验收要点

验证忙信号持续有效时的超时恢复。

## 相关模块

[波形选择](../../../graphics/display/epaper/waveform/README.zh.md)
