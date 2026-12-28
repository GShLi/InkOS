# CMake 公共定义

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统构建](../README.zh.md) / CMake 公共定义

**规划中** · `build/cmake/`

统一交叉工具链与目标辅助函数。宿主预设位于仓库根目录。

## 上级职责

组合设备、产品和构建配置，生成 Linux 镜像。

## 验收要点

检查目标构建未链接宿主库。

## 相关模块

[工具链管理](../../tools/toolchain/README.zh.md)
