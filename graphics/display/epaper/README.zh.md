# 电子纸刷新策略

[English](README.md) · **简体中文**

[Yi OS](../../../README.zh.md) / [图形系统](../../README.zh.md) / [显示引擎](../README.zh.md) / 电子纸刷新策略

**宿主可构建** · `graphics/display/epaper/`

将单个脏矩形裁剪到屏幕内。画面未知时全刷，已同步时可跳过无变化帧或局刷。

[`refresh.cpp`](refresh.cpp) · [`include/yi/display/epaper.hpp`](../include/yi/display/epaper.hpp) · [`tests/refresh.cpp`](../../../tests/refresh.cpp)

## 判定顺序

1. 面板尺寸为零时跳过。
2. 面板状态未知时全刷。
3. 裁剪脏区，交集为空时跳过。
4. 覆盖整个面板或不支持局刷时全刷，其余情况只刷新裁剪后的区域。

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`dithering/`](dithering/README.zh.md) | 用有限的面板色阶表达中间色调。 | 规划中 |
| [`ghosting/`](ghosting/README.zh.md) | 跟踪刷新历史以控制可见残影。 | 规划中 |
| [`grayscale/`](grayscale/README.zh.md) | 把输入亮度量化到面板支持的灰阶。 | 规划中 |
| [`handwriting/`](handwriting/README.zh.md) | 优先刷新最新笔迹区域，同时保留最终笔画质量。 | 规划中 |
| [`refresh/`](refresh/README.zh.md) | 全刷、局刷与跳过的决策当前位于上级 refresh.cpp。 | 实现在下方链接文件中 |
| [`regions/`](regions/README.zh.md) | 裁剪目前由上级策略完成。后续对齐规则应取自控制器。 | 实现在下方链接文件中 |
| [`waveform/`](waveform/README.zh.md) | 将质量需求映射到面板和控制器支持的模式。 | 规划中 |

## 验证

对已同步且支持局刷的 800 × 600 面板，起点 (720, 8)、大小 90 × 24 的脏区裁剪为 80 × 24。无效尺寸即使首帧也跳过。

在仓库根目录运行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## 相关模块

[硬件抽象层](../../../hal/README.zh.md) · [测试](../../../tests/README.zh.md) · [刷新延迟](../../../benchmarks/refresh/README.zh.md)
