# 显示引擎

[English](README.md) · **简体中文**

[Yi OS](../../README.zh.md) / [图形系统](../README.zh.md) / 显示引擎

**宿主可构建** · `graphics/display/`

Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。

[`include/yi/display/plan.hpp`](include/yi/display/plan.hpp) · [`include/yi/display/epaper.hpp`](include/yi/display/epaper.hpp) · [`epaper/refresh.cpp`](epaper/refresh.cpp) · [`CMakeLists.txt`](CMakeLists.txt) · [`AGENTS.md`](AGENTS.md)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`capabilities/`](capabilities/README.zh.md) | 使用 HAL 描述的面板尺寸与局刷能力。 | 实现在下方链接文件中 |
| [`conversion/`](conversion/README.zh.md) | 将合成像素转换为面板格式。 | 规划中 |
| [`core/`](core/README.zh.md) | 通过计划头文件共享更新模式与输出矩形。 | 实现在下方链接文件中 |
| [`epaper/`](epaper/README.zh.md) | 将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。 | 宿主可构建 |
| [`manager/`](manager/README.zh.md) | 管理当前面板及其几何尺寸。 | 规划中 |
| [`policies/`](policies/README.zh.md) | 保留现有电子纸策略位置，出现第二个策略后再提取共享选择逻辑。 | 规划中 |
| [`power/`](power/README.zh.md) | 协调显示休眠与未完成的传输。 | 规划中 |
| [`presentation/`](presentation/README.zh.md) | 关联像素缓冲区与刷新计划并通过 HAL 提交。 | 规划中 |
| [`rotation/`](rotation/README.zh.md) | 同时变换像素和脏区坐标。 | 规划中 |
| [`scheduler/`](scheduler/README.zh.md) | 在前次刷新尚未完成时合并待处理变化。 | 规划中 |
| [`synchronization/`](synchronization/README.zh.md) | 跟踪完成通知并使过期面板状态失效。 | 规划中 |

## 验证

计划只表达刷新意图，未来还需要驱动完成通知来确认面板状态。

在仓库根目录运行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## 相关模块

[硬件抽象层](../../hal/README.zh.md) · [测试](../../tests/README.zh.md) · [宿主模拟器](../../simulator/README.zh.md)
