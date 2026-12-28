# 手写显示

[English](README.md) · **简体中文**

[Yi OS](../../../../README.zh.md) / [图形系统](../../../README.zh.md) / [显示引擎](../../README.zh.md) / [电子纸刷新策略](../README.zh.md) / 手写显示

**规划中** · `graphics/display/epaper/handwriting/`

优先刷新最新笔迹区域，同时保留最终笔画质量。

## 上级职责

将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。

## 验收要点

在真机测量触笔至可见的延迟。

## 相关模块

[手写笔服务](../../../../services/stylus/README.zh.md) · [笔迹延迟](../../../../benchmarks/handwriting/README.zh.md)
