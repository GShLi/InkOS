# 进程通信

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [公共基础库](../README.zh.md) / 进程通信

**规划中** · `libs/ipc/`

在客户端与服务间传输有长度限制的消息。

## 上级职责

提取跨模块公共工具，不依赖上层服务和应用。

## 验收要点

拒绝截断消息。

## 相关模块

[内部协议](../../system/protocols/README.zh.md) · [进程通信性能](../../benchmarks/ipc/README.zh.md)
