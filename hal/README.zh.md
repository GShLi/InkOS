# 硬件抽象层

[English](README.md) · **简体中文**

[Yi OS](../README.zh.md) / 硬件抽象层

**宿主可构建** · `hal/`

Yi::DisplayHAL 提供屏幕尺寸、像素矩形与局刷能力的值类型。驱动独立维护。

[`include/yi/hal/display.hpp`](include/yi/hal/display.hpp) · [`CMakeLists.txt`](CMakeLists.txt) · [`AGENTS.md`](AGENTS.md)

## 子模块

| 模块 | 职责 | 状态 |
| --- | --- | --- |
| [`audio/`](audio/README.zh.md) | 报告可用音频端点和支持格式。 | 规划中 |
| [`backends/`](backends/README.zh.md) | 把具体操作系统接口适配到 HAL 约定。 | 规划中 |
| [`display/`](display/README.zh.md) | 当前显示约定由 HAL 公共头文件中的 Rect 和 DisplayInfo 组成，驱动提交仍在规划。 | 实现在下方链接文件中 |
| [`input/`](input/README.zh.md) | 向输入服务提供按键、触摸及笔采样。 | 规划中 |
| [`lighting/`](lighting/README.zh.md) | 统一可用前光控制接口。 | 规划中 |
| [`power/`](power/README.zh.md) | 报告电池读数和平台睡眠能力。 | 规划中 |
| [`sensors/`](sensors/README.zh.md) | 提供带时间戳和明确单位的读数。 | 规划中 |

## 验证

用 refresh-policy 验证开启与关闭局刷时的行为。

在仓库根目录运行：

```sh
cmake --preset host
cmake --build --preset host
ctest --preset host
```

## 相关模块

[显示引擎](../graphics/display/README.zh.md) · [设备驱动](../drivers/README.zh.md) · [平台接口](../framework/platform/README.zh.md)
