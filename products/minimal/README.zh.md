# 最小系统

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [产品定义](../README.zh.md) / 最小系统

**规划中** · `products/minimal/`

只选择启动 Linux 和检查串口所需的组件。

## 上级职责

按使用场景选择服务、应用与默认值。声明所需硬件能力，避免绑定型号。

## 验收要点

不依赖面板驱动即可进入用户空间。

## 相关模块

[ARM64 虚拟板](../../devices/qemu/virt-arm64/README.zh.md)
