# 第三方依赖

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 第三方依赖

**规划中** · `third_party/`

跟踪锁定的上游源码和本地修改。下载包与源码检出目录不进入 Git。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`licenses/`](licenses/README.zh.md) | 按版本保留上游许可文本。 | 规划中 |
| [`manifests/`](manifests/README.zh.md) | 记录源地址、确切版本和校验值。 | 规划中 |
| [`notices/`](notices/README.zh.md) | 整理分发组件的署名声明。 | 规划中 |
| [`patches/`](patches/README.zh.md) | 记录对外部库的本地修改。 | 规划中 |

## 验收要点

将产物追溯至上游版本、校验值、补丁集及分发条款。

## 相关模块

[依赖获取](../tools/dependencies/README.zh.md) · [Buildroot 外部树](../build/buildroot/README.zh.md)
