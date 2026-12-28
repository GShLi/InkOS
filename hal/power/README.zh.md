# 电源接口

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [硬件抽象层](../README.zh.md) / 电源接口

**规划中** · `hal/power/`

报告电池读数和平台睡眠能力。

## 上级职责

Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。

## 验收要点

不声明未支持的睡眠状态。

## 相关模块

[供电驱动](../../drivers/power/README.zh.md)
