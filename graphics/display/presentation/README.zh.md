# 画面提交

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 画面提交

**规划中** · `graphics/display/presentation/`

关联像素缓冲区与刷新计划并通过 HAL 提交。

## 上级职责

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

## 验收要点

提交失败时保留脏区。

## 相关模块

[显示服务](../../../services/display/README.zh.md)
