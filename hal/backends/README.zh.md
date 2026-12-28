# 硬件后端

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [硬件抽象层](../README.zh.md) / 硬件后端

**规划中** · `hal/backends/`

把具体操作系统接口适配到 HAL 约定。

## 上级职责

Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`linux/`](linux/README.zh.md) | 将 Linux 设备操作转换为能力描述和完成通知。 | 规划中 |
| [`mock/`](mock/README.zh.md) | 向 HAL 使用方注入故障和虚拟能力。 | 规划中 |
| [`simulator/`](simulator/README.zh.md) | 在没有设备节点时提供虚拟面板能力。 | 规划中 |

## 验收要点

使用方代码中不应出现板卡型号。
