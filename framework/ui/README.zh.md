# 原生界面

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [应用框架](../README.zh.md) / 原生界面

**规划中** · `framework/ui/`

组合控件和布局，并考虑电子纸刷新开销。

## 上级职责

在 SDK 背后提供可复用的界面、应用生命周期与服务客户端抽象。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`accessibility/`](accessibility/README.zh.md) | 提供语义标签和文字缩放。 | 规划中 |
| [`adaptive/`](adaptive/README.zh.md) | 根据能力选择翻页、对比度和动效。 | 规划中 |
| [`animation/`](animation/README.zh.md) | 为有限过渡提供电子纸即时切换路径。 | 规划中 |
| [`core/`](core/README.zh.md) | 跟踪控件标识、状态和失效区域。 | 规划中 |
| [`focus/`](focus/README.zh.md) | 通过按键和键盘导航焦点。 | 规划中 |
| [`gestures/`](gestures/README.zh.md) | 将触摸序列解析为轻触、滑动和长按。 | 规划中 |
| [`layouts/`](layouts/README.zh.md) | 测量并排列行、列和网格。 | 规划中 |
| [`navigation/`](navigation/README.zh.md) | 管理返回栈和页面恢复。 | 规划中 |
| [`styles/`](styles/README.zh.md) | 解析间距、字体及状态样式。 | 规划中 |
| [`themes/`](themes/README.zh.md) | 把共享主题参数映射到控件样式。 | 规划中 |
| [`widgets/`](widgets/README.zh.md) | 提供文本、按钮、输入框、列表、菜单和手写画布。 | 规划中 |

## 验收要点

静态页面不应周期性重绘。

## 相关模块

[显示引擎](../../graphics/display/README.zh.md) · [输入分发](../../services/input/README.zh.md)
