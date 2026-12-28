add_executable(yi-refresh-test refresh.cpp)
target_link_libraries(yi-refresh-test PRIVATE Yi::EPaper)
add_test(NAME refresh-policy COMMAND yi-refresh-test)

if(TARGET yi-simulator)
    add_test(NAME refresh-scenario COMMAND yi-simulator)
    set_tests_properties(refresh-scenario PROPERTIES
        PASS_REGULAR_EXPRESSION "full 800x600 @ 0,0[\r\n]+partial 80x24 @ 720,8[\r\n]+skip 0x0 @ 0,0")
endif()
