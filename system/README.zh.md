# 系统基础设施

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 系统基础设施

**规划中** · `system/`

定义服务与应用进程共用的 Linux 运行环境和策略。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`diagnostics/`](diagnostics/README.zh.md) | 收集脱敏且带版本信息的故障报告。 | 规划中 |
| [`init/`](init/README.zh.md) | 挂载根文件系统后启动必要服务。 | 规划中 |
| [`logging/`](logging/README.zh.md) | 配置日志收集、轮换和保留上限。 | 规划中 |
| [`permissions/`](permissions/README.zh.md) | 定义权限名及受控操作。 | 规划中 |
| [`policies/`](policies/README.zh.md) | 合并系统默认值和允许的产品覆盖项。 | 规划中 |
| [`protocols/`](protocols/README.zh.md) | 为服务消息独立制定版本，传输层另行管理。 | 规划中 |
| [`recovery/`](recovery/README.zh.md) | 升级中断后恢复已知可启动状态。 | 规划中 |
| [`runtime/`](runtime/README.zh.md) | 配置进程环境、工作目录与资源限制。 | 规划中 |
| [`sandbox/`](sandbox/README.zh.md) | 限制应用对文件和设备节点的访问。 | 规划中 |
| [`storage/`](storage/README.zh.md) | 划分只读系统文件与可写数据。 | 规划中 |
| [`users/`](users/README.zh.md) | 将服务身份映射到 Linux 用户和组。 | 规划中 |
| [`watchdog/`](watchdog/README.zh.md) | 监控关键进度并控制故障重启升级。 | 规划中 |

## 验收要点

用最小可写数据区启动并核验启动顺序。

## 相关模块

[系统引导](../boot/README.zh.md) · [系统服务](../services/README.zh.md)
