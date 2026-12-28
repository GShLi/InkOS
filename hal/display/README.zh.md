# 显示硬件接口

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [硬件抽象层](../README.zh.md) / 显示硬件接口

**实现在下方链接文件中** · `hal/display/`

当前显示约定由 HAL 公共头文件中的 Rect 和 DisplayInfo 组成，驱动提交仍在规划。

[`include/yi/hal/display.hpp`](../include/yi/hal/display.hpp)

## 验收要点

核对零尺寸和默认关闭的局刷能力。

## 相关模块

[显示引擎](../../graphics/display/README.zh.md)
