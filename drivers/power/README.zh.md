# 供电驱动

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [设备驱动](../README.zh.md) / 供电驱动

**规划中** · `drivers/power/`

提供充电器、电量计与稳压器状态。

## 上级职责

维护需要额外适配的 Linux 驱动，将用户空间策略留在内核之外。

## 验收要点

验证挂起期间外接电源切换。

## 相关模块

[电池状态](../../services/battery/README.zh.md) · [电源接口](../../hal/power/README.zh.md)
