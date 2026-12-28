# 传感器接口

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [硬件抽象层](../README.zh.md) / 传感器接口

**规划中** · `hal/sensors/`

提供带时间戳和明确单位的读数。

## 上级职责

Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。

## 验收要点

核对各后端单位一致。

## 相关模块

[传感器驱动](../../drivers/sensors/README.zh.md)
