# 像素转换

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 像素转换

**规划中** · `graphics/display/conversion/`

将合成像素转换为面板格式。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

核对奇数宽度的打包灰度行。

## 相关模块

[抖动处理](../epaper/dithering/README.zh.md)
