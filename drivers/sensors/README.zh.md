# 传感器驱动

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [设备驱动](../README.zh.md) / 传感器驱动

**规划中** · `drivers/sensors/`

上报环境光、方向和保护盖事件。

## 上级职责

维护需要额外适配的 Linux 驱动，将用户空间策略留在内核之外。

## 验收要点

核对合盖和开盖唤醒事件。

## 相关模块

[传感器服务](../../services/sensor/README.zh.md) · [传感器接口](../../hal/sensors/README.zh.md)
