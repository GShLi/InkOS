# 早期用户空间

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统引导](../README.zh.md) / 早期用户空间

**规划中** · `boot/initramfs/`

定位根卷并将控制权交给已安装的系统。

## 上级职责

管理固件到 Linux 内核及早期用户空间的启动交接。

## 验收要点

验证根卷缺失时能进入恢复流程。

## 相关模块

[系统恢复](../../system/recovery/README.zh.md)
