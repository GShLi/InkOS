# 显示管理

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 显示管理

**规划中** · `graphics/display/manager/`

管理当前面板及其几何尺寸。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

重新连接后重置显示状态。
