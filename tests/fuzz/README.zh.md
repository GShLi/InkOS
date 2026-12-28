# 输入健壮性

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [测试](../README.zh.md) / 输入健壮性

**规划中** · `tests/fuzz/`

在隔离测试中用生成的输入验证本地解析器。

## 上级职责

CTest 覆盖刷新策略边界和模拟器输出。下级目录为后续测试组预留位置。

## 验收要点

为每个失败保留最小回归样本。

## 相关模块

[测试样本](../fixtures/README.zh.md)
