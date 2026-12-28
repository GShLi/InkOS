# 应用框架

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 应用框架

**规划中** · `framework/`

在 SDK 背后提供可复用的界面、应用生命周期与服务客户端抽象。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`application/`](application/README.zh.md) | 提供应用上下文、事件和生命周期回调。 | 规划中 |
| [`document/`](document/README.zh.md) | 向阅读应用提供页位置和文档元数据。 | 规划中 |
| [`input/`](input/README.zh.md) | 将服务事件转换到应用坐标。 | 规划中 |
| [`media/`](media/README.zh.md) | 为获准应用提供播放会话。 | 规划中 |
| [`network/`](network/README.zh.md) | 封装可取消请求与连接变化。 | 规划中 |
| [`notification/`](notification/README.zh.md) | 提交通知或撤回应用通知。 | 规划中 |
| [`permissions/`](permissions/README.zh.md) | 请求系统权限并向调用方说明拒绝原因。 | 规划中 |
| [`platform/`](platform/README.zh.md) | 提供运行能力查询，屏蔽板级标识。 | 规划中 |
| [`resources/`](resources/README.zh.md) | 按区域、缩放和主题加载资源。 | 规划中 |
| [`storage/`](storage/README.zh.md) | 提供应用数据及用户选定文件的访问接口。 | 规划中 |
| [`text/`](text/README.zh.md) | 维护可编辑文本、选区和光标状态。 | 规划中 |
| [`ui/`](ui/README.zh.md) | 组合控件和布局，并考虑电子纸刷新开销。 | 规划中 |
| [`window/`](window/README.zh.md) | 将客户端表面绑定到窗口会话。 | 规划中 |

## 验收要点

通过公开 SDK 运行示例，避免直接访问设备节点。

## 相关模块

[开发者工具包](../sdk/README.zh.md) · [图形系统](../graphics/README.zh.md)
