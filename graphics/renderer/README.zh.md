# 渲染器

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [图形系统](../README.zh.md) / 渲染器

**规划中** · `graphics/renderer/`

将绘制指令栅格化到表面，独立于刷新时序。

## 上级职责

负责绘制像素、合成表面和规划面板更新。当前仅刷新规划可运行。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`gpu/`](gpu/README.zh.md) | 评估 Linux 设备可用的硬件加速。 | 规划中 |
| [`software/`](software/README.zh.md) | 使用 CPU 可访问的缓冲区绘制，无需 GPU。 | 规划中 |

## 验收要点

比较分块渲染和整幅渲染的结果。

## 相关模块

[图形基础类型](../core/README.zh.md) · [窗口合成](../compositor/README.zh.md) · [图形性能](../../benchmarks/graphics/README.zh.md)
