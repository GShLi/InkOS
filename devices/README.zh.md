# 设备适配

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 设备适配

**规划中** · `devices/`

独立描述 Linux 启动条件和板级能力，应用选择交给产品。

[`AGENTS.md`](AGENTS.md)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`common/`](common/README.zh.md) | 在不同主板间复用面板、控制器和外设描述。 | 规划中 |
| [`kindle/`](kindle/README.zh.md) | 按 Kindle 型号记录启动限制和有文档可查的面板接口。 | 规划中 |
| [`kobo/`](kobo/README.zh.md) | 按 Kobo 型号记录内核来源、面板版本和恢复前提。 | 规划中 |
| [`qemu/`](qemu/README.zh.md) | 定义启动测试所用的虚拟硬件，与宿主刷新重放分开。 | 规划中 |
| [`raspberrypi/`](raspberrypi/README.zh.md) | 按树莓派版型维护引导文件和面板接线。 | 规划中 |
| [`yios/`](yios/README.zh.md) | 维护未来 Yi OS 自研参考板的专用定义。 | 规划中 |

## 验收要点

声明支持前记录板卡版本、设备树、启动日志和已验证外设。

## 相关模块

[产品定义](../products/README.zh.md) · [硬件抽象层](../hal/README.zh.md) · [硬件文档](../docs/hardware/README.zh.md)
