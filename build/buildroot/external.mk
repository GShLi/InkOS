# Register Yi OS package recipes here as they are introduced.
include $(sort $(wildcard $(BR2_EXTERNAL_YIOS_PATH)/package/*/*.mk))
