file(GLOB TEST_SRCS CONFIGURE_DEPENDS "test*.cpp")
set(COMMON_SRCS "../src/task2.cpp")

foreach(test_src ${TEST_SRCS})
    get_filename_component(test_name ${test_src} NAME_WE)
    add_executable(${test_name} ${test_src} ${COMMON_SRCS})
    target_include_directories(${test_name} PUBLIC "../include")
    add_test(NAME ${test_name} COMMAND ${test_name})
endforeach()
