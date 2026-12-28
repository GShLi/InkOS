# 波形选择

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 波形选择

**规划中** · `graphics/display/epaper/waveform/`

将质量需求映射到面板和控制器支持的模式。

## 上级职责

将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。

## 验收要点

核对温度范围并避免分发专有波形表。

## 相关模块

[显示控制器](../../../../drivers/display/controllers/README.zh.md)
