# 灰度映射

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 灰度映射

**规划中** · `graphics/display/epaper/grayscale/`

把输入亮度量化到面板支持的灰阶。

## 上级职责

将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。

## 验收要点

确认从黑到白单调变化。
