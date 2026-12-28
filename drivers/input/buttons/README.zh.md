# 实体按键

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [设备驱动](../../README.zh.md) / [输入驱动](../README.zh.md) / 实体按键

**规划中** · `drivers/input/buttons/`

把去抖后的开关状态转换为按键事件。

## 上级职责

通过 Linux 输入接口上报触摸、手写笔及按键事件。

## 验收要点

确认单击只产生一次按下。
