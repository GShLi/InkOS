# 电子纸显示驱动

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [设备驱动](../README.zh.md) / 电子纸显示驱动

**规划中** · `drivers/display/`

把刷新区域和像素缓冲区转换为电子纸控制器操作。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`bridges/`](bridges/README.zh.md) | 适配主机总线与面板控制器之间的连接。 | 规划中 |
| [`controllers/`](controllers/README.zh.md) | 管理控制器寄存器、传输完成和错误上报。 | 规划中 |
| [`epd/`](epd/README.zh.md) | 描述面板尺寸、时序限制和支持的模式。 | 规划中 |

## 验收要点

区分请求入队与面板实际刷新完成。

## 相关模块

[显示服务](../../services/display/README.zh.md) · [共享硬件描述](../../devices/common/README.zh.md) · [Linux 硬件后端](../../hal/backends/linux/README.zh.md)
