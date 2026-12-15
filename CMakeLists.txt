cmake_minimum_required (VERSION 3.20)

project ("MiniMath")

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(MiniMath STATIC "src/Vector2.cpp")
target_compile_options(MiniMath PRIVATE /W4)
target_include_directories(MiniMath PUBLIC "include/")

add_executable (Example "Example.cpp")
target_compile_options(Example PRIVATE /W4)
target_link_libraries(Example PRIVATE MiniMath)