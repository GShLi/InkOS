# 电子纸效果模拟

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [宿主模拟器](../README.zh.md) / 电子纸效果模拟

**规划中** · `simulator/epaper/`

为预览近似模拟灰度、刷新延迟与残影。

## 上级职责

在虚拟 800 × 600 面板上重放三次确定性更新。命令输出决策并假设提交成功，尚不绘制像素。

## 验收要点

将模拟时序与实测时序分开标记。

## 相关模块

[残影控制](../../graphics/display/epaper/ghosting/README.zh.md)
