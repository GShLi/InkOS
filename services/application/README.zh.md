# 应用生命周期

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统服务](../README.zh.md) / 应用生命周期

**规划中** · `services/application/`

启动、挂起、恢复和停止应用。

## 上级职责

向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。

## 验收要点

进程异常退出后回收资源。

## 相关模块

[进程环境](../../system/runtime/README.zh.md) · [应用生命周期](../../framework/application/README.zh.md) · [任务切换](../../shell/task-switcher/README.zh.md) · [桌面](../../shell/launcher/README.zh.md) · [应用启动](../../benchmarks/application-startup/README.zh.md)
