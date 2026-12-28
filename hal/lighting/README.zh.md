# 照明接口

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [硬件抽象层](../README.zh.md) / 照明接口

**规划中** · `hal/lighting/`

统一可用前光控制接口。

## 上级职责

Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。

## 验收要点

检查上下限换算。

## 相关模块

[照明驱动](../../drivers/lighting/README.zh.md)
