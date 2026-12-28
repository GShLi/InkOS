# 设备驱动

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 设备驱动

**规划中** · `drivers/`

维护需要额外适配的 Linux 驱动，将用户空间策略留在内核之外。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`connectivity/`](connectivity/README.zh.md) | 接入板载网络和无线接口。 | 规划中 |
| [`display/`](display/README.zh.md) | 把刷新区域和像素缓冲区转换为电子纸控制器操作。 | 规划中 |
| [`input/`](input/README.zh.md) | 通过 Linux 输入接口上报触摸、手写笔及按键事件。 | 规划中 |
| [`lighting/`](lighting/README.zh.md) | 提供前光通道和亮度范围。 | 规划中 |
| [`power/`](power/README.zh.md) | 提供充电器、电量计与稳压器状态。 | 规划中 |
| [`sensors/`](sensors/README.zh.md) | 上报环境光、方向和保护盖事件。 | 规划中 |

## 验收要点

在目标板验证探测、挂起、恢复与卸载。

## 相关模块

[硬件抽象层](../hal/README.zh.md) · [Linux 内核集成](../kernel/README.zh.md)
