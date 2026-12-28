# 输入接口

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [硬件抽象层](../README.zh.md) / 输入接口

**规划中** · `hal/input/`

向输入服务提供按键、触摸及笔采样。

## 上级职责

Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。

## 验收要点

统一归一化设备坐标。

## 相关模块

[输入驱动](../../drivers/input/README.zh.md)
