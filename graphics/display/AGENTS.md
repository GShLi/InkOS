# 显示模块

- 先读[刷新规则](../../docs/specs/epaper-refresh.md)。计划类型在 [plan.hpp](include/yi/display/plan.hpp)，面板刷新决策在 [epaper/refresh.cpp](epaper/refresh.cpp)。
- 计算使用半开区间，先判断起点再用剩余跨度裁剪，避免无符号加法溢出。只在能力允许且已有可信画面时选择局刷。
- 不将波形编号、假定的固定局刷次数或设备型号写入通用层。不要让应用传递控制器命令。
- 改规则时同步更新规范与[测试](../../tests/refresh.cpp)。按根目录命令构建后运行 `ctest --preset host -R refresh`。
