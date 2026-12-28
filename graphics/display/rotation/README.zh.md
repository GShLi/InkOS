# 显示旋转

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 显示旋转

**规划中** · `graphics/display/rotation/`

同时变换像素和脏区坐标。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

验证旋转九十度后的四角。

## 相关模块

[输入接口](../../../framework/input/README.zh.md)
