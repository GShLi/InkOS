# 系统构建

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 系统构建

**配置骨架** · `build/`

组合设备、产品和构建配置，生成 Linux 镜像。

[`buildroot/external.desc`](buildroot/external.desc) · [`buildroot/Config.in`](buildroot/Config.in) · [`buildroot/external.mk`](buildroot/external.mk) · [`AGENTS.md`](AGENTS.md)

本目录属于源码。CMake 产物写入 `out/host`。宿主预设不会构建 Linux 镜像。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`buildroot/`](buildroot/README.zh.md) | 在上游源码之外注册 Yi OS 配方。当前只有外部树入口，尚无软件包或可启动配置。 | 配置骨架 |
| [`cmake/`](cmake/README.zh.md) | 统一交叉工具链与目标辅助函数。宿主预设位于仓库根目录。 | 规划中 |
| [`images/`](images/README.zh.md) | 定义分区顺序、文件系统类型与对齐要求。 | 规划中 |
| [`profiles/`](profiles/README.zh.md) | 将开发、测试、发布选项与板级定义分开。 | 规划中 |
| [`rootfs/`](rootfs/README.zh.md) | 定义目录布局、用户、属主和权限。 | 规划中 |
| [`schemas/`](schemas/README.zh.md) | 定义设备、产品与构建配置允许使用的字段。 | 规划中 |

## 验收要点

使用相同输入构建两次，比对镜像内容。目前宿主预设只构建 C++ 组件。

## 相关模块

[设备适配](../devices/README.zh.md) · [产品定义](../products/README.zh.md) · [构建编排](../tools/build/README.zh.md)
