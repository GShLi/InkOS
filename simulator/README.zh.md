# 宿主模拟器

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 宿主模拟器

**宿主可构建** · `simulator/`

在虚拟 800 × 600 面板上重放三次确定性更新。命令输出决策并假设提交成功，尚不绘制像素。

[`main.cpp`](main.cpp) · [`CMakeLists.txt`](CMakeLists.txt) · [`AGENTS.md`](AGENTS.md)

```text
full 800x600 @ 0,0
partial 80x24 @ 720,8
skip 0x0 @ 0,0
```

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`core/`](core/README.zh.md) | 管理可重放场景和虚拟时间。 | 规划中 |
| [`emulation/`](emulation/README.zh.md) | 注入输入、电池、网络和传感器变化。 | 规划中 |
| [`epaper/`](epaper/README.zh.md) | 为预览近似模拟灰度、刷新延迟与残影。 | 规划中 |
| [`hosts/`](hosts/README.zh.md) | 将平台窗口及事件代码与共享策略隔离。 | 规划中 |
| [`inspector/`](inspector/README.zh.md) | 检查脏区、刷新决策、布局和事件。 | 规划中 |
| [`profiles/`](profiles/README.zh.md) | 定义虚拟面板尺寸及可选能力。 | 规划中 |

## 验证

依次得到全刷、裁剪后的 80 × 24 局刷和跳过。

在仓库根目录运行：

```sh
cmake --preset host
cmake --build --preset host
./out/host/simulator/yi-simulator
```

## 相关模块

[电子纸刷新策略](../graphics/display/epaper/README.zh.md) · [测试](../tests/README.zh.md) · [端到端验证](../tests/e2e/README.zh.md)
