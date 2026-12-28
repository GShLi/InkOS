# 应用模板

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [开发者工具包](../README.zh.md) / 应用模板

**规划中** · `sdk/templates/`

为 SDK 用户提供最小起始工程。

## 上级职责

提供原生 C 接口、C++20 封装、打包约定和开发示例。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`application/`](application/README.zh.md) | 提供清单、入口和资源布局。 | 规划中 |
| [`minimal/`](minimal/README.zh.md) | 定义最小可编译 SDK 工程。 | 规划中 |
| [`widget/`](widget/README.zh.md) | 搭建可独立测试的界面控件。 | 规划中 |

## 验收要点

无需修改宿主路径即可编译新项目。

## 相关模块

[接口示例](../examples/README.zh.md)
