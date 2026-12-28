# 音频服务

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [系统服务](../README.zh.md) / 音频服务

**规划中** · `services/audio/`

协调播放占用与音量。

## 上级职责

向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。

## 验收要点

应用退出后释放音频焦点。

## 相关模块

[媒体接口](../../framework/media/README.zh.md) · [音频接口](../../hal/audio/README.zh.md)
