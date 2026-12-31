cmake_minimum_required(VERSION 3.25)

project(EntropicEngine
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(entropic_engine INTERFACE)

target_include_directories(entropic_engine INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(entropic_engine INTERFACE cxx_std_20)

if(MSVC)
    add_compile_options(/W4 /permissive- /Zc:__cplusplus)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

enable_testing()

add_executable(smoke_test tests/smoke_test.cpp)
target_link_libraries(smoke_test PRIVATE entropic_engine)

add_test(NAME engine_smoke_test COMMAND smoke_test)
