# Yi OS · Agent 工作入口

适用于整个仓库。进入子目录时叠加沿途的 AGENTS.md，局部规则只细化本模块。跨模块改动先读两边的约定。

## 先确定范围

1. 看 `git status --short --branch`，保留已有改动。阅读 [当前进度](README.md) 与 [架构边界](ARCHITECTURE.md)。
2. 用 [术语表](CONTEXT.md) 对齐设备、产品、显示和刷新概念。涉及架构取舍时查 [决策记录](docs/adr/0001-platform-and-display.md)。
3. 第一阶段仅支持 Linux 目标设备和电子墨水屏。macOS 是宿主开发环境。暂不扩展 LCD、OLED、RTOS、裸机或多屏实现。
4. 根据任务选择最小验证路径，列清宿主测试能证明什么。没有运行真机测试时不要宣称面板已适配。

## 分支工作流

日常开发、提交和推送使用 `dev` 分支。开始修改前检查当前分支，保留已有工作。验证通过并准备好合并时，将 `dev` 合并到 `main`。不要直接在 `main` 上开发或提交。

## 按任务定位

| 任务 | 先读 | 改动与验证 |
| --- | --- | --- |
| 刷新决策、区域计算 | [显示约定](graphics/display/AGENTS.md) | 对照[刷新规则](docs/specs/epaper-refresh.md)，修改策略和边界测试 |
| 硬件接口、能力描述 | [HAL 约定](hal/AGENTS.md) | 同步检查显示库与模拟端，确认依赖方向 |
| 模拟场景 | [模拟器约定](simulator/AGENTS.md) | 重放场景，保留可重复的输出 |
| 系统镜像、设备、产品 | [构建约定](build/AGENTS.md)、[设备](devices/AGENTS.md)、[产品](products/AGENTS.md) | 分开核对硬件、软件和构建配置 |
| 文档与 Agent 工作流 | [文档约定](docs/AGENTS.md) | 检查相对链接与运行命令，更新受影响的入口 |

## 工程规则

- 用户空间采用 C++20，公共符号使用 `yi` 命名空间。使用显式所有权和固定宽度像素坐标。新增模块使用独立 CMake target，依赖通过 target 声明。
- 目标系统代码与宿主工具分开。编译产物放 `out/`，下载缓存放 `.cache/`。不提交本地路径、密钥、系统镜像、私有波形表或厂商固件。
- 修改可观察行为时补充测试。新增外部依赖时记录来源、固定版本、校验值和许可证。
- 模块入口默认使用英文 `README.md`，同级提供 `README.zh.md`。两版直接互链，并从上级对应语言的目录链接进入。修改模块状态和验收条件时同步更新双语入口。
- 术语放 CONTEXT.md，行为放规范，决策理由放 ADR。局部说明引用权威文档，避免复制多份规则。

## 提交前或交付前

从仓库根目录运行。纯文档改动可以单独执行第一条和最后一条。

```sh
python3 tools/check_docs.py
cmake --preset host
cmake --build --preset host
ctest --preset host
git diff --check
```

交付时说明影响范围、实际执行过的命令和仍需硬件或 Linux 环境验证的内容。
