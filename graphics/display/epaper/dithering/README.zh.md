# 抖动处理

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 抖动处理

**规划中** · `graphics/display/epaper/dithering/`

用有限的面板色阶表达中间色调。

## 上级职责

将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。

## 验收要点

用均匀渐变检查分块边缘。

## 相关模块

[像素转换](../../conversion/README.zh.md)
