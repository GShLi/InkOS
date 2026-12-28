# 系统构建

[Buildroot 外部树](buildroot/external.desc) 由 external.desc、Config.in 和 external.mk 构成，当前无软件包或可启动配置。保持宿主 CMake 构建独立于镜像构建。

首次接入时在 Linux 环境固定 Buildroot 版本和来源校验值，使用 BR2_EXTERNAL 引用本仓库的 build/buildroot，独立设置 O 输出目录。将设备配置和产品选择组合成可复现的 defconfig。打包目标组件时关闭宿主工具和测试。

先验证 QEMU 串口启动，再宣称镜像可用。记录构建版本、设备与产品、启动日志中的成功标志及失败定位方法。不要把宿主测试当作镜像测试。
