# 性能基准

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 性能基准

**规划中** · `benchmarks/`

将系统与显示开销的测量和功能正确性测试分开。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`application-startup/`](application-startup/README.zh.md) | 测量启动请求至首个可用页面。 | 规划中 |
| [`baselines/`](baselines/README.zh.md) | 按设备与构建保存审核过的测量值。 | 规划中 |
| [`boot/`](boot/README.zh.md) | 测量上电至首个可交互画面耗时。 | 规划中 |
| [`cpu/`](cpu/README.zh.md) | 按负载测量 CPU 时间。 | 规划中 |
| [`graphics/`](graphics/README.zh.md) | 测量每帧合成与渲染开销。 | 规划中 |
| [`handwriting/`](handwriting/README.zh.md) | 测量触笔接触至笔迹可见的时间。 | 规划中 |
| [`ipc/`](ipc/README.zh.md) | 按消息大小测量往返延迟。 | 规划中 |
| [`memory/`](memory/README.zh.md) | 测量空闲和峰值常驻内存。 | 规划中 |
| [`power/`](power/README.zh.md) | 在真机测量空闲、休眠和刷新能耗。 | 规划中 |
| [`refresh/`](refresh/README.zh.md) | 测量从提交至面板可见变化的耗时。 | 规划中 |
| [`typography/`](typography/README.zh.md) | 测量文本整形与字形缓存表现。 | 规划中 |

## 验收要点

报告硬件、软件版本、测量方法和样本数。当前没有真机基线。

## 相关模块

[测试](../tests/README.zh.md) · [开发验证](../docs/development/README.zh.md)
