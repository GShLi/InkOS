# 测试

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 测试

**宿主可构建** · `tests/`

CTest 覆盖刷新策略边界和模拟器输出。下级目录为后续测试组预留位置。

[`refresh.cpp`](refresh.cpp) · [`CMakeLists.txt`](CMakeLists.txt)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`compatibility/`](compatibility/README.zh.md) | 运行使用旧 SDK 和旧包格式构建的客户端。 | 规划中 |
| [`e2e/`](e2e/README.zh.md) | 在模拟器、虚拟机与实板重放用户流程。 | 规划中 |
| [`fixtures/`](fixtures/README.zh.md) | 维护可复用的合成输入与预期输出。 | 规划中 |
| [`fuzz/`](fuzz/README.zh.md) | 在隔离测试中用生成的输入验证本地解析器。 | 规划中 |
| [`integration/`](integration/README.zh.md) | 检查组件与服务之间的交互。 | 规划中 |
| [`security/`](security/README.zh.md) | 验证隔离边界与授权决策。 | 规划中 |
| [`system/`](system/README.zh.md) | 覆盖启动、挂起、唤醒与恢复。 | 规划中 |
| [`visual/`](visual/README.zh.md) | 用已确认快照比较布局和字形。 | 规划中 |

## 验证

检查用例列表和退出码。宿主测试无法验证真实面板行为。

在仓库根目录运行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## 相关模块

[电子纸刷新策略](../graphics/display/epaper/README.zh.md) · [宿主模拟器](../simulator/README.zh.md) · [测试编排](../tools/testing/README.zh.md)
