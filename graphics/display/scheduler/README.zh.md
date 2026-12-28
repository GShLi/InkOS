# 刷新调度

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 刷新调度

**规划中** · `graphics/display/scheduler/`

在前次刷新尚未完成时合并待处理变化。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

保留慢速刷新期间收到的脏区。

## 相关模块

[显示同步](../synchronization/README.zh.md)
