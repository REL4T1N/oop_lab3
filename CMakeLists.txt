cmake_minimum_required(VERSION 3.14)
project(lab3_figures)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Установка Google Test через FetchContent
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.2
  TLS_VERIFY false
)
FetchContent_MakeAvailable(googletest)

# Основная программа
add_executable(lab3_figures 
    main.cpp 
    src/point.cpp
    src/figure.cpp
    src/figure_array.cpp
    src/rhomb.cpp
    src/trapezoid.cpp
    src/pentagon.cpp
)
target_include_directories(lab3_figures PRIVATE include)

# Тесты
add_executable(tests 
    tests/main_test.cpp
    tests/point_test.cpp
    tests/figure_test.cpp
    tests/rhomb_test.cpp
    tests/trapezoid_test.cpp
    tests/pentagon_test.cpp
    tests/array_test.cpp
    src/point.cpp
    src/figure.cpp
    src/figure_array.cpp
    src/rhomb.cpp
    src/trapezoid.cpp
    src/pentagon.cpp
)
target_include_directories(tests PRIVATE include)
target_link_libraries(tests gtest gtest_main)

# Добавление тестов в CTest
enable_testing()
add_test(NAME lab3_tests COMMAND tests)