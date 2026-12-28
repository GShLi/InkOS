# 工程工具

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 工程工具

**文档检查已可用** · `tools/`

管理宿主开发工具。文档校验已可用，统一命令行及镜像工具仍在规划。

[`check_docs.py`](check_docs.py)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`bootstrap/`](bootstrap/README.zh.md) | 安装构建工具前识别本地前置条件。 | 规划中 |
| [`build/`](build/README.zh.md) | 将设备、产品和配置组合成可复现的构建参数。 | 规划中 |
| [`codegen/`](codegen/README.zh.md) | 依据带版本的规范生成接口绑定。 | 规划中 |
| [`dependencies/`](dependencies/README.zh.md) | 下载锁定源码并校验缓存。 | 规划中 |
| [`device/`](device/README.zh.md) | 发现板卡并报告身份及能力。 | 规划中 |
| [`flash/`](flash/README.zh.md) | 将已验证镜像与明确选中的设备匹配。 | 规划中 |
| [`image/`](image/README.zh.md) | 检查镜像和分区元数据。 | 规划中 |
| [`lint/`](lint/README.zh.md) | 协调格式、依赖和静态检查。 | 规划中 |
| [`package/`](package/README.zh.md) | 按 SDK 清单组织应用文件。 | 规划中 |
| [`qemu/`](qemu/README.zh.md) | 启动 Linux 客户机并采集串口输出。 | 规划中 |
| [`release/`](release/README.zh.md) | 汇总已验证的产物和版本清单。 | 规划中 |
| [`resources/`](resources/README.zh.md) | 将源资源转换成可复现的运行时资源包。 | 规划中 |
| [`sdk/`](sdk/README.zh.md) | 打包公共头文件、库和工具链元数据。 | 规划中 |
| [`signing/`](signing/README.zh.md) | 将发布产物接入独立管理的签名服务。 | 规划中 |
| [`testing/`](testing/README.zh.md) | 按可用环境选择宿主、虚拟机和真机测试。 | 规划中 |
| [`toolchain/`](toolchain/README.zh.md) | 选择宿主编译器与目标交叉编译器。 | 规划中 |
| [`yi/`](yi/README.zh.md) | 将构建、模拟器和测试请求分发给对应工具。 | 规划中 |

## 验证

在仓库根目录运行校验，逐项修复报告中的路径。

在仓库根目录运行：

```sh
python3 tools/check_docs.py
```

## 相关模块

[项目文档](../docs/README.zh.md) · [测试](../tests/README.zh.md)
