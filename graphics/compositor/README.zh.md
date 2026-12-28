# 窗口合成

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [图形系统](../README.zh.md) / 窗口合成

**规划中** · `graphics/compositor/`

按层序合成画面并计算各输出的脏区。

## 上级职责

负责绘制像素、合成表面和规划面板更新。当前仅刷新规划可运行。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`buffers/`](buffers/README.zh.md) | 跟踪表面所有权直到使用方读取完成。 | 规划中 |
| [`damage/`](damage/README.zh.md) | 选择面板更新方式前合并变化区域。 | 规划中 |

## 验收要点

移动不透明窗口后应重绘原覆盖区域。

## 相关模块

[渲染器](../renderer/README.zh.md) · [窗口管理](../../services/window/README.zh.md)
