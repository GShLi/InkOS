# 系统引导

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 系统引导

**规划中** · `boot/`

管理固件到 Linux 内核及早期用户空间的启动交接。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`firmware/`](firmware/README.zh.md) | 记录固件来源、版本及再分发条件。 | 规划中 |
| [`initramfs/`](initramfs/README.zh.md) | 定位根卷并将控制权交给已安装的系统。 | 规划中 |
| [`splash/`](splash/README.zh.md) | 在显示服务启动前呈现静态开机画面。 | 规划中 |
| [`u-boot/`](u-boot/README.zh.md) | 维护通用引导脚本和补丁，引脚分配由设备目录管理。 | 规划中 |

## 验收要点

从上电开始记录串口日志，直到首个用户进程启动。

## 相关模块

[Linux 内核集成](../kernel/README.zh.md) · [系统初始化](../system/init/README.zh.md) · [启动时间](../benchmarks/boot/README.zh.md)
