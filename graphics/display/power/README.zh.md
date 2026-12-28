# 显示电源

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 显示电源

**规划中** · `graphics/display/power/`

协调显示休眠与未完成的传输。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

避免休眠中断刷新。

## 相关模块

[电源管理](../../../services/power/README.zh.md)
