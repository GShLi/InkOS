# 事件循环

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [公共基础库](../README.zh.md) / 事件循环

**规划中** · `libs/event/`

在事件循环中分发定时器和 I/O 就绪事件。

## 上级职责

提取跨模块公共工具，不依赖上层服务和应用。

## 验收要点

验证分发中注销监听器。

## 相关模块

[异步任务](../async/README.zh.md)
