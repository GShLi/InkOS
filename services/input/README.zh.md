# 输入分发

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统服务](../README.zh.md) / 输入分发

**规划中** · `services/input/`

将输入事件分发给获得焦点的表面。

## 上级职责

向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。

## 验收要点

失焦时取消进行中的触摸。

## 相关模块

[输入驱动](../../drivers/input/README.zh.md) · [输入接口](../../framework/input/README.zh.md) · [原生界面](../../framework/ui/README.zh.md)
