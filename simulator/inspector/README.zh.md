# 调试检查器

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [宿主模拟器](../README.zh.md) / 调试检查器

**规划中** · `simulator/inspector/`

检查脏区、刷新决策、布局和事件。

## 上级职责

在虚拟 800 × 600 面板上重放三次确定性更新。命令输出决策并假设提交成功，尚不绘制像素。

## 验收要点

并列展示输入区域和裁剪结果。

## 相关模块

[脏区计算](../../graphics/compositor/damage/README.zh.md)
