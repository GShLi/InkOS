# 镜像构建钩子

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [系统构建](../../README.zh.md) / [Buildroot 外部树](../README.zh.md) / 镜像构建钩子

**规划中** · `build/buildroot/scripts/`

管理根文件系统与镜像生成后的处理步骤。

## 上级职责

在上游源码之外注册 Yi OS 配方。当前只有外部树入口，尚无软件包或可启动配置。

## 验收要点

重复执行钩子不能产生重复条目。
