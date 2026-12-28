# Yi OS

[English](README.md) · **简体中文**

Yi OS 是一个基于 Linux 的通用嵌入式操作系统项目。**第一阶段只支持电子墨水屏方向的开发。** 目前可以在宿主机上编译 C++20 显示库，重放电子纸刷新场景。尚未提供可刷写的系统镜像、图形窗口模拟器或真机驱动。

## 快速开始

在 macOS 或 Linux 上准备 CMake 3.21+、Make 和支持 C++20 的编译器，从仓库根目录执行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
./out/host/simulator/yi-simulator
```

示例使用一块虚拟的 800 × 600 电子纸面板。首次显示需要全刷，右上角的更新有 10 像素超出屏幕，裁剪后只刷新 80 × 24 像素。内容没有变化时跳过刷新。

```text
full 800x600 @ 0,0
partial 80x24 @ 720,8
skip 0x0 @ 0,0
```

## 开发入口

从[显示类型](hal/include/yi/hal/display.hpp)开始，沿[电子纸策略](graphics/display/epaper/refresh.cpp)阅读，再把[边界测试](tests/refresh.cpp)和[宿主重放](simulator/main.cpp)对照起来。

| 想了解什么 | 从这里开始 |
| --- | --- |
| Agent 工作规则与模块导航 | [AGENTS.md](AGENTS.md) |
| 仓库布局与依赖方向 | [架构地图](ARCHITECTURE.md) · [术语表](CONTEXT.md) |
| 当前刷新语义 | [刷新规范](docs/specs/epaper-refresh.md) · [测试用例](tests/refresh.cpp) |
| 设计取舍与验证范围 | [平台决策](docs/adr/0001-platform-and-display.md) · [验证矩阵](docs/development/validation.md) |

用 Python 3 运行 `python3 tools/check_docs.py` 检查文档链接、双语 README 和 Agent 入口。

## 仓库导航

各模块提供本地说明和验收要点。**规划中**的目录只描述职责，未加入构建目标，也不表示已经适配相应硬件。

### Linux 与硬件

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`build/`](build/README.zh.md) | 组合设备、产品和构建配置，生成 Linux 镜像。 | 配置骨架 |
| [`boot/`](boot/README.zh.md) | 管理固件到 Linux 内核及早期用户空间的启动交接。 | 规划中 |
| [`kernel/`](kernel/README.zh.md) | 管理共享的 Linux 配置和补丁，板级差异跟随设备。 | 规划中 |
| [`drivers/`](drivers/README.zh.md) | 维护需要额外适配的 Linux 驱动，将用户空间策略留在内核之外。 | 规划中 |
| [`devices/`](devices/README.zh.md) | 独立描述 Linux 启动条件和板级能力，应用选择交给产品。 | 规划中 |
| [`products/`](products/README.zh.md) | 按使用场景选择服务、应用与默认值。声明所需硬件能力，避免绑定型号。 | 规划中 |
| [`hal/`](hal/README.zh.md) | Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。 | 宿主可构建 |

### 运行环境与显示

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`libs/`](libs/README.zh.md) | 提取跨模块公共工具，不依赖上层服务和应用。 | 规划中 |
| [`graphics/`](graphics/README.zh.md) | 负责绘制像素、合成表面和规划面板更新。当前仅刷新规划可运行。 | 宿主可构建 |
| [`system/`](system/README.zh.md) | 定义服务与应用进程共用的 Linux 运行环境和策略。 | 规划中 |
| [`services/`](services/README.zh.md) | 向系统界面和应用提供受控操作。服务按职责组织，可按资源条件合并进程。 | 规划中 |

### 界面与应用

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`framework/`](framework/README.zh.md) | 在 SDK 背后提供可复用的界面、应用生命周期与服务客户端抽象。 | 规划中 |
| [`shell/`](shell/README.zh.md) | 以限定权限组合桌面和系统界面。 | 规划中 |
| [`sdk/`](sdk/README.zh.md) | 提供原生 C 接口、C++20 封装、打包约定和开发示例。 | 规划中 |
| [`apps/`](apps/README.zh.md) | 内置应用与第三方开发者共用公开 SDK。 | 规划中 |
| [`resources/`](resources/README.zh.md) | 维护可复用资源、来源、再分发条件与回退规则。应用专有资源随应用存放。 | 规划中 |

### 开发与验证

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`simulator/`](simulator/README.zh.md) | 在虚拟 800 × 600 面板上重放三次确定性更新。命令输出决策并假设提交成功，尚不绘制像素。 | 宿主可构建 |
| [`tools/`](tools/README.zh.md) | 管理宿主开发工具。文档校验已可用，统一命令行及镜像工具仍在规划。 | 文档检查已可用 |
| [`third_party/`](third_party/README.zh.md) | 跟踪锁定的上游源码和本地修改。下载包与源码检出目录不进入 Git。 | 规划中 |
| [`tests/`](tests/README.zh.md) | CTest 覆盖刷新策略边界和模拟器输出。下级目录为后续测试组预留位置。 | 宿主可构建 |
| [`benchmarks/`](benchmarks/README.zh.md) | 将系统与显示开销的测量和功能正确性测试分开。 | 规划中 |
| [`docs/`](docs/README.zh.md) | 查阅架构决策、行为规范及验证流程。现有工程参考文档以中文撰写。 | 文档 |

### 项目支持

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`.github/workflows/`](.github/workflows/README.zh.md) | 配置宿主矩阵并执行文档检查、编译和 CTest。 | 配置骨架 |
| [`.agents/`](.agents/README.zh.md) | 配合分层 AGENTS.md 组织可复用项目工作流。 | 规划中 |
| [`.devcontainer/`](.devcontainer/README.zh.md) | 为可复现工具链规划 Linux 构建环境。 | 规划中 |

## 下一步

- 将 Buildroot 外部树接入固定版本的 Linux 构建环境，在 QEMU 中验证最小系统启动。
- 为宿主模拟器增加电子纸像素预览，再用真实面板验证局刷、残影及功耗。
- 长期规划包括自研 UI 框架、原生 C/C++ SDK 和更多 Linux 设备。其他显示技术暂不进入第一阶段。
