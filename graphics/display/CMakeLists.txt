add_library(yi_display INTERFACE)
add_library(Yi::Display ALIAS yi_display)
target_include_directories(yi_display INTERFACE include)
target_link_libraries(yi_display INTERFACE Yi::DisplayHAL)

add_library(yi_epaper STATIC epaper/refresh.cpp)
add_library(Yi::EPaper ALIAS yi_epaper)
target_link_libraries(yi_epaper PUBLIC Yi::Display)
