cmake_minimum_required(VERSION 3.20)
project(ssh LANGUAGES CXX)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/external/raylib/CMakeLists.txt")
  message(FATAL_ERROR "raylib is missing. Clone it to external/raylib.")
endif()

add_subdirectory(external/raylib EXCLUDE_FROM_ALL)

file(GLOB_RECURSE PROJECT_SOURCES CONFIGURE_DEPENDS
  "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

add_executable(ssh ${PROJECT_SOURCES})
target_compile_features(ssh PRIVATE cxx_std_23)
target_include_directories(ssh PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/src")
target_link_libraries(ssh PRIVATE raylib)