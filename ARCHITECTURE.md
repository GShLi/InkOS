# Yi OS 架构地图

Yi OS 是面向 Linux 设备的模块化嵌入式系统。第一阶段聚焦单块电子墨水屏。[决策背景](docs/adr/0001-platform-and-display.md) · [术语](CONTEXT.md)

## 当前可运行的路径

```text
simulator/                    构造面板能力、脏区和初始状态
    │
    ▼
graphics/display/epaper/      选择跳过、局部刷新或全屏刷新
    │                         使用 graphics/display/include/ 的计划类型
    ▼
simulator/                    打印计划，供开发与测试检查
```

[HAL](hal/AGENTS.md) 提供显示尺寸、像素区域和局部刷新能力的值类型。策略是无状态函数，不读设备、不分配帧缓冲。模拟器与测试调用同一实现。当前路径到刷新计划为止，尚未传输像素。

| 依赖方 | 可依赖 | 禁止反向依赖 |
| --- | --- | --- |
| `Yi::DisplayHAL` | C++ 标准库 | 显示策略、应用、模拟器 |
| `Yi::Display` | `Yi::DisplayHAL` | 具体驱动、宿主窗口系统 |
| `Yi::EPaper` | `Yi::Display` | 设备型号、服务、模拟器 |
| `yi-simulator`、测试 | `Yi::EPaper` | 生产库不能链接宿主工具 |

## 目录归属

| 路径 | 当前职责 |
| --- | --- |
| [build/](build/AGENTS.md) | Buildroot 外部树与镜像集成边界 |
| [devices/](devices/AGENTS.md) | 板级启动、内核配置和硬件能力 |
| [products/](products/AGENTS.md) | 软件组合、默认值和所需设备能力 |
| [hal/](hal/AGENTS.md) | 硬件接口及能力声明 |
| [graphics/display/](graphics/display/AGENTS.md) | 计划类型与电子纸专用决策 |
| [simulator/](simulator/AGENTS.md) | 宿主机上的电子纸场景重放 |
| [tests/](tests/CMakeLists.txt) | 跨目标行为验证 |
| [tools/](tools/check_docs.py) | 仓库文档校验 |
| [docs/](docs/AGENTS.md) | 规范、决策和验证步骤 |

## 模块导航与实现边界

[中文目录](README.zh.md)和[英文目录](README.md)按职责列出模块。子目录内的双语 README 说明范围、验收条件和相关模块。规划目录仅保留文档，具体实现随开发进度加入。

- Linux 启动与适配使用 `boot/`、`kernel/`、`drivers/`。板级差异留在设备目录，共享补丁仅维护一份。
- 通用图形绘制放在 `graphics/renderer/`，窗口合成与脏区检测放在 `graphics/compositor/`。显示服务 `services/display/` 取得刷新计划并通过 HAL 提交缓冲区，依据实际完成结果维护画面状态。
- 系统设施放在 `system/`，服务放在 `services/`，公共代码按需提取到 `libs/`。应用经 `sdk/` 使用 `framework/`，避免直接访问面板。桌面在 `shell/`，普通应用在 `apps/`。
- 新面板复用同一策略时只增加设备配置或硬件后端。将来出现第二种显示技术时再抽取共同策略接口，避免现在建立空实现。

## 两条验证路径

宿主机用 CMake 和 CTest 快速验证同一套 C++ 逻辑。Linux 镜像后续由 Buildroot 集成，在 QEMU 中验证启动和进程生命周期，最后用真机测局刷效果、残影、功耗和唤醒。详见[验证矩阵](docs/development/validation.md)。
