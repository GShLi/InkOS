# 合成缓冲区

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [窗口合成](../README.zh.md) / 合成缓冲区

**规划中** · `graphics/compositor/buffers/`

跟踪表面所有权直到使用方读取完成。

## 上级职责

按层序合成画面并计算各输出的脏区。

## 验收要点

传输未完成时禁止复用。
