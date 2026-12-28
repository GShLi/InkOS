# 系统包配方

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [系统构建](../../README.zh.md) / [Buildroot 外部树](../README.zh.md) / 系统包配方

**规划中** · `build/buildroot/package/`

将 CMake 目标接入 Buildroot 软件包。

## 上级职责

在上游源码之外注册 Yi OS 配方。当前只有外部树入口，尚无软件包或可启动配置。

## 验收要点

确认目标镜像不含宿主模拟器。
