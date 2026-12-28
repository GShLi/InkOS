# 系统服务

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 系统服务

**规划中** · `services/`

向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`application/`](application/README.zh.md) | 启动、挂起、恢复和停止应用。 | 规划中 |
| [`audio/`](audio/README.zh.md) | 协调播放占用与音量。 | 规划中 |
| [`battery/`](battery/README.zh.md) | 发布电量和外部供电状态。 | 规划中 |
| [`bluetooth/`](bluetooth/README.zh.md) | 管理发现、配对和重连。 | 规划中 |
| [`clipboard/`](clipboard/README.zh.md) | 在获准应用之间传递选中内容。 | 规划中 |
| [`display/`](display/README.zh.md) | 依据电子纸计划提交合成缓冲区，维护已确认的面板状态。 | 规划中 |
| [`input/`](input/README.zh.md) | 将输入事件分发给获得焦点的表面。 | 规划中 |
| [`lighting/`](lighting/README.zh.md) | 在硬件范围内应用前光偏好。 | 规划中 |
| [`network/`](network/README.zh.md) | 发布连接状态并管理连接切换。 | 规划中 |
| [`notification/`](notification/README.zh.md) | 管理通知队列与清除状态。 | 规划中 |
| [`package/`](package/README.zh.md) | 安装、升级和移除原生应用包。 | 规划中 |
| [`permission/`](permission/README.zh.md) | 按策略和用户授权判断访问请求。 | 规划中 |
| [`power/`](power/README.zh.md) | 协调空闲、挂起和唤醒请求。 | 规划中 |
| [`sensor/`](sensor/README.zh.md) | 为获准订阅者共享传感器采样。 | 规划中 |
| [`settings/`](settings/README.zh.md) | 校验并保存类型明确的系统偏好。 | 规划中 |
| [`storage/`](storage/README.zh.md) | 报告挂载介质并协调访问。 | 规划中 |
| [`stylus/`](stylus/README.zh.md) | 依序传递带压力和工具标识的笔采样。 | 规划中 |
| [`time/`](time/README.zh.md) | 维护时钟同步和时区设置。 | 规划中 |
| [`update/`](update/README.zh.md) | 准备并激活兼容的系统镜像。 | 规划中 |
| [`window/`](window/README.zh.md) | 维护窗口层序、焦点和可见范围。 | 规划中 |

## 验收要点

在客户端连接期间重启服务，验证授权状态安全恢复。

## 相关模块

[内部协议](../system/protocols/README.zh.md) · [客户端运行库](../sdk/runtime/README.zh.md)
