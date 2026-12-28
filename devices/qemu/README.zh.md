# QEMU 虚拟设备

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [设备适配](../README.zh.md) / QEMU 虚拟设备

**规划中** · `devices/qemu/`

定义启动测试所用的虚拟硬件，与宿主刷新重放分开。

## 上级职责

独立描述 Linux 启动条件和板级能力，应用选择交给产品。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`virt-arm64/`](virt-arm64/README.zh.md) | 以 Arm virt 虚拟机作为首个 Linux 启动目标。 | 规划中 |
| [`virt-riscv64/`](virt-riscv64/README.zh.md) | 隔离 RISC-V 固件与内核启动参数。 | 规划中 |
| [`x86_64/`](x86_64/README.zh.md) | 在无实体主板的环境验证 x86-64 镜像和终端。 | 规划中 |

## 验收要点

从串口确认虚拟机进入用户空间。

## 相关模块

[虚拟机运行工具](../../tools/qemu/README.zh.md) · [宿主模拟器](../../simulator/README.zh.md) · [内核基础配置](../../kernel/configs/README.zh.md)
