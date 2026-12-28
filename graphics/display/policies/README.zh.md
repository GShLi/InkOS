# 策略边界

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 策略边界

**规划中** · `graphics/display/policies/`

保留现有电子纸策略位置，出现第二个策略后再提取共享选择逻辑。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

保持电子纸实现只有一份。

## 相关模块

[电子纸刷新策略](../epaper/README.zh.md)
