# 传感器服务

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统服务](../README.zh.md) / 传感器服务

**规划中** · `services/sensor/`

为获准订阅者共享传感器采样。

## 上级职责

向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。

## 验收要点

末位订阅者离开后停止采样。

## 相关模块

[传感器驱动](../../drivers/sensors/README.zh.md)
