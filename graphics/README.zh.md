# 图形系统

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 图形系统

**宿主可构建** · `graphics/`

负责绘制像素、合成表面和规划面板更新。当前仅刷新规划可运行。

[`display/epaper/refresh.cpp`](display/epaper/refresh.cpp) · [`display/CMakeLists.txt`](display/CMakeLists.txt)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`compositor/`](compositor/README.zh.md) | 按层序合成画面并计算各输出的脏区。 | 规划中 |
| [`core/`](core/README.zh.md) | 定义画布、表面、位图、像素与颜色表示。 | 规划中 |
| [`display/`](display/README.zh.md) | Yi::Display 定义包含更新模式和矩形的刷新计划。Yi::EPaper 为电子纸面板选择计划。 | 宿主可构建 |
| [`image/`](image/README.zh.md) | 解码、缩放图片并转换为可绘制的像素。 | 规划中 |
| [`renderer/`](renderer/README.zh.md) | 将绘制指令栅格化到表面，独立于刷新时序。 | 规划中 |
| [`typography/`](typography/README.zh.md) | 将文本转换成排版后的字形序列并缓存字形图像。 | 规划中 |

## 验证

从宿主示例追踪一个被裁剪的区域到电子纸策略。

在仓库根目录运行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## 相关模块

[硬件抽象层](../hal/README.zh.md) · [宿主模拟器](../simulator/README.zh.md) · [显示服务](../services/display/README.zh.md)
