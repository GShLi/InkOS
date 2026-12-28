# 产品定义

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 产品定义

**规划中** · `products/`

按使用场景选择服务、应用与默认值。声明所需硬件能力，避免绑定型号。

[`AGENTS.md`](AGENTS.md)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`base/`](base/README.zh.md) | 复用基础系统服务与默认设置。 | 规划中 |
| [`dashboard/`](dashboard/README.zh.md) | 配置定时内容来源与无人值守显示策略。 | 规划中 |
| [`developer/`](developer/README.zh.md) | 向开发镜像加入诊断工具和日志。 | 规划中 |
| [`minimal/`](minimal/README.zh.md) | 只选择启动 Linux 和检查串口所需的组件。 | 规划中 |
| [`notebook/`](notebook/README.zh.md) | 选择笔输入、笔记存储和手写支持。 | 规划中 |
| [`photo-frame/`](photo-frame/README.zh.md) | 组合图片轮播与低功耗更新计划。 | 规划中 |
| [`reader/`](reader/README.zh.md) | 组合书库、阅读器和电子纸阅读偏好。 | 规划中 |
| [`tablet/`](tablet/README.zh.md) | 组合触控桌面与多个原生应用。 | 规划中 |

## 验收要点

分别验证能力完整和缺少必要能力的设备。

## 相关模块

[设备适配](../devices/README.zh.md) · [系统构建](../build/README.zh.md)
