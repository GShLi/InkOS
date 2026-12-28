# 系统界面

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 系统界面

**规划中** · `shell/`

以限定权限组合桌面和系统界面。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`dialogs/`](dialogs/README.zh.md) | 呈现可信授权和恢复提示。 | 规划中 |
| [`keyboard/`](keyboard/README.zh.md) | 将组合文本提交给当前编辑器。 | 规划中 |
| [`launcher/`](launcher/README.zh.md) | 列出可启动应用并恢复选中项。 | 规划中 |
| [`lockscreen/`](lockscreen/README.zh.md) | 保护活动会话的访问入口。 | 规划中 |
| [`navigation/`](navigation/README.zh.md) | 提供系统级主页和返回操作。 | 规划中 |
| [`notifications/`](notifications/README.zh.md) | 分组展示通知与清除操作。 | 规划中 |
| [`onboarding/`](onboarding/README.zh.md) | 引导用户设置语言、时间与输入。 | 规划中 |
| [`quick-settings/`](quick-settings/README.zh.md) | 提供常用系统控制项。 | 规划中 |
| [`shutdown-screen/`](shutdown-screen/README.zh.md) | 显示断电后保留的关机标识。 | 规划中 |
| [`sleep-screen/`](sleep-screen/README.zh.md) | 休眠前准备不泄露隐私的静态画面。 | 规划中 |
| [`statusbar/`](statusbar/README.zh.md) | 显示时间、电池和连接状态。 | 规划中 |
| [`task-switcher/`](task-switcher/README.zh.md) | 列出可恢复的应用会话。 | 规划中 |

## 验收要点

应用恢复前确认锁屏拦截输入。

## 相关模块

[原生界面](../framework/ui/README.zh.md) · [窗口管理](../services/window/README.zh.md)
