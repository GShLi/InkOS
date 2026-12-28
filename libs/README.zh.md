# 公共基础库

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 公共基础库

**规划中** · `libs/`

提取跨模块公共工具，不依赖上层服务和应用。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`async/`](async/README.zh.md) | 处理取消操作与延迟任务。 | 规划中 |
| [`base/`](base/README.zh.md) | 表达公共错误与所有权约定。 | 规划中 |
| [`configuration/`](configuration/README.zh.md) | 加载带明确默认值的类型化配置。 | 规划中 |
| [`event/`](event/README.zh.md) | 在事件循环中分发定时器和 I/O 就绪事件。 | 规划中 |
| [`filesystem/`](filesystem/README.zh.md) | 提供路径操作与文件原子替换。 | 规划中 |
| [`geometry/`](geometry/README.zh.md) | 复用坐标、交集及区域计算。 | 规划中 |
| [`i18n/`](i18n/README.zh.md) | 解析语言偏好与回退资源。 | 规划中 |
| [`ipc/`](ipc/README.zh.md) | 在客户端与服务间传输有长度限制的消息。 | 规划中 |
| [`logging/`](logging/README.zh.md) | 输出带组件名和级别的结构化日志。 | 规划中 |
| [`memory/`](memory/README.zh.md) | 限制资源受限设备的临时内存分配。 | 规划中 |
| [`serialization/`](serialization/README.zh.md) | 将结构化值编码为可存储和交换的数据。 | 规划中 |
| [`testing/`](testing/README.zh.md) | 提供可控时钟和公共测试辅助函数。 | 规划中 |
| [`time/`](time/README.zh.md) | 区分持续时长与日历时间。 | 规划中 |

## 验收要点

分别使用声明的依赖编译各库。

## 相关模块

[系统基础设施](../system/README.zh.md) · [应用框架](../framework/README.zh.md)
