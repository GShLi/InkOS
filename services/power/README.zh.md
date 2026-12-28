# 电源管理

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统服务](../README.zh.md) / 电源管理

**规划中** · `services/power/`

协调空闲、挂起和唤醒请求。

## 上级职责

向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。

## 验收要点

休眠前等待显示完成。

## 相关模块

[显示电源](../../graphics/display/power/README.zh.md) · [休眠画面](../../shell/sleep-screen/README.zh.md) · [关机画面](../../shell/shutdown-screen/README.zh.md) · [功耗](../../benchmarks/power/README.zh.md)
