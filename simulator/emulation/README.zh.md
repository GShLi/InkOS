# 外设模拟

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [宿主模拟器](../README.zh.md) / 外设模拟

**规划中** · `simulator/emulation/`

注入输入、电池、网络和传感器变化。

## 上级职责

在虚拟 800 × 600 面板上重放三次确定性更新。命令输出决策并假设提交成功，尚不绘制像素。

## 验收要点

在两次更新之间重放断开事件。

## 相关模块

[模拟硬件后端](../../hal/backends/simulator/README.zh.md)
