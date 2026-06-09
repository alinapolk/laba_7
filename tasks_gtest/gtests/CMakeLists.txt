include(FetchContent)

# Подавление предупреждения CMP0135 для CMake 4.x
if(POLICY CMP0135)
  cmake_policy(SET CMP0135 NEW)
endif()

# Скачивание стабильной версии Google Test v1.15.2 (совместимой с вашим CMake 4.2)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.15.2.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)

set(gtest_force_shared_crt ON CACHE BOOL "Force shared CRT" FORCE)
FetchContent_MakeAvailable(googletest)

# Список исходных файлов
set(COMMON_SRCS 
    "../src/task3.cpp"
    "../src/task4.cpp"
    "../src/task5.cpp"
    "../src/task6.cpp"
    "../src/task7.cpp"
    "../src/task8.cpp"
)

add_executable(run_gtests tests.cpp ${COMMON_SRCS})
target_include_directories(run_gtests PUBLIC "../include")
target_link_libraries(run_gtests PUBLIC gtest gtest_main)

include(GoogleTest)
gtest_discover_tests(run_gtests)