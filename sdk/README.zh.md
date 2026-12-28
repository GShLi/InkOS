# 开发者工具包

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 开发者工具包

**规划中** · `sdk/`

提供原生 C 接口、C++20 封装、打包约定和开发示例。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`c/`](c/README.zh.md) | 定义 ABI 边界的不透明句柄、错误码和所有权。 | 规划中 |
| [`cmake/`](cmake/README.zh.md) | 为应用导出可迁移的 CMake 目标。 | 规划中 |
| [`compatibility/`](compatibility/README.zh.md) | 跟踪公共头文件、导出符号与支持版本。 | 规划中 |
| [`cpp/`](cpp/README.zh.md) | 用 C++20 类型管理公共句柄生命周期。 | 规划中 |
| [`docs/`](docs/README.zh.md) | 说明公开接口、生命周期和迁移路径。 | 规划中 |
| [`examples/`](examples/README.zh.md) | 每个示例演示一项公开能力。 | 规划中 |
| [`packaging/`](packaging/README.zh.md) | 定义清单字段、资源布局及权限声明。 | 规划中 |
| [`runtime/`](runtime/README.zh.md) | 将 SDK 调用接入带版本的服务协议。 | 规划中 |
| [`templates/`](templates/README.zh.md) | 为 SDK 用户提供最小起始工程。 | 规划中 |

## 验收要点

在仓库外仅用导出头文件和库编译示例。

## 相关模块

[应用框架](../framework/README.zh.md) · [首个应用](../apps/hello-world/README.zh.md) · [SDK 导出](../tools/sdk/README.zh.md)
