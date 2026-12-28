# 残影控制

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 残影控制

**规划中** · `graphics/display/epaper/ghosting/`

跟踪刷新历史以控制可见残影。

## 上级职责

将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。

## 验收要点

测量实际面板表现后再确定阈值。

## 相关模块

[电子纸效果模拟](../../../../simulator/epaper/README.zh.md)
