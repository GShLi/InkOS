# HAL

- 公开值类型位于 [display.hpp](include/yi/hal/display.hpp)。只描述驱动能够报告的事实。面板专有刷新选择放到 [电子纸策略](../graphics/display/AGENTS.md)。
- 新能力默认关闭，未知能力不能推断为可用。修改字段时检查聚合初始化的顺序，更新模拟数据和能力关闭时的测试。
- 目前没有 Linux 硬件后端。接入时记录设备、内核版本、提交与完成语义，并按[验证矩阵](../docs/development/validation.md)区分宿主与真机证据。
