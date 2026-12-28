# Linux 内核集成

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / Linux 内核集成

**规划中** · `kernel/`

管理共享的 Linux 配置和补丁，板级差异跟随设备。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`configs/`](configs/README.zh.md) | 选择体系结构默认值及 Linux 基础功能。 | 规划中 |
| [`fragments/`](fragments/README.zh.md) | 按显示、电源、输入和调试功能组合内核选项。 | 规划中 |
| [`patches/`](patches/README.zh.md) | 保存相对固定上游内核版本的通用修改。 | 规划中 |
| [`scripts/`](scripts/README.zh.md) | 自动合并配置并核验内核产物。 | 规划中 |

## 验收要点

构建固定版本的内核，检查 QEMU 串口输出。

## 相关模块

[设备驱动](../drivers/README.zh.md) · [设备适配](../devices/README.zh.md) · [Buildroot 外部树](../build/buildroot/README.zh.md)
