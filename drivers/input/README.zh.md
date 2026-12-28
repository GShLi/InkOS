# 输入驱动

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [设备驱动](../README.zh.md) / 输入驱动

**规划中** · `drivers/input/`

通过 Linux 输入接口上报触摸、手写笔及按键事件。

## 上级职责

维护需要额外适配的 Linux 驱动，将用户空间策略留在内核之外。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`buttons/`](buttons/README.zh.md) | 把去抖后的开关状态转换为按键事件。 | 规划中 |
| [`stylus/`](stylus/README.zh.md) | 提供笔位置、压力及工具状态。 | 规划中 |
| [`touchscreen/`](touchscreen/README.zh.md) | 上报触点和稳定触点标识。 | 规划中 |

## 验收要点

核对按下、移动、抬起和取消顺序。

## 相关模块

[输入分发](../../services/input/README.zh.md) · [输入接口](../../hal/input/README.zh.md)
