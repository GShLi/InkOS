# 应用隔离

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统基础设施](../README.zh.md) / 应用隔离

**规划中** · `system/sandbox/`

限制应用对文件和设备节点的访问。

## 上级职责

定义服务与应用进程共用的 Linux 运行环境和策略。

## 验收要点

确认普通应用无法直接打开显示设备。

## 相关模块

[安全行为测试](../../tests/security/README.zh.md)
