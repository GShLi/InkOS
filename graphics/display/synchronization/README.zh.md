# 显示同步

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 显示同步

**规划中** · `graphics/display/synchronization/`

跟踪完成通知并使过期面板状态失效。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

忽略前一控制器会话的迟到通知。

## 相关模块

[刷新调度](../scheduler/README.zh.md)
