# Buildroot 外部树

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统构建](../README.zh.md) / Buildroot 外部树

**配置骨架** · `build/buildroot/`

在上游源码之外注册 Yi OS 配方。当前只有外部树入口，尚无软件包或可启动配置。

[`external.desc`](external.desc) · [`Config.in`](Config.in) · [`external.mk`](external.mk)

本目录属于源码。CMake 产物写入 `out/host`。宿主预设不会构建 Linux 镜像。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`configs/`](configs/README.zh.md) | 维护公共最小配置，板级覆盖项留在设备目录。 | 规划中 |
| [`package/`](package/README.zh.md) | 将 CMake 目标接入 Buildroot 软件包。 | 规划中 |
| [`scripts/`](scripts/README.zh.md) | 管理根文件系统与镜像生成后的处理步骤。 | 规划中 |

## 验收要点

在 Linux 上用 BR2_EXTERNAL 加载外部树，检查 YIOS 路径后再添加配方。

## 相关模块

[ARM64 虚拟板](../../devices/qemu/virt-arm64/README.zh.md)
