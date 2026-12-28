# 镜像布局

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统构建](../README.zh.md) / 镜像布局

**规划中** · `build/images/`

定义分区顺序、文件系统类型与对齐要求。

## 上级职责

组合设备、产品和构建配置，生成 Linux 镜像。

## 验收要点

根文件系统超过分区容量时停止构建。

## 相关模块

[镜像处理](../../tools/image/README.zh.md) · [存储布局](../../system/storage/README.zh.md)
