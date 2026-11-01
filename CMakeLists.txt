cmake_minimum_required(VERSION 3.20)
project(ssh LANGUAGES CXX)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/external/raylib/CMakeLists.txt")
  message(FATAL_ERROR "raylib is missing. Clone it to external/raylib.")
endif()

if(NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/external/Catch2/CMakeLists.txt")
  message(FATAL_ERROR "Catch2 is missing. Clone it to external/Catch2.")
endif()

add_subdirectory(external/raylib EXCLUDE_FROM_ALL)
add_subdirectory(external/Catch2 EXCLUDE_FROM_ALL)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/external/Catch2/extras")

file(GLOB_RECURSE PROJECT_SOURCES CONFIGURE_DEPENDS
  "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

list(REMOVE_ITEM PROJECT_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp")

add_library(game_lib ${PROJECT_SOURCES})
target_compile_features(game_lib PUBLIC cxx_std_23)
target_include_directories(game_lib PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/src")
target_link_libraries(game_lib PUBLIC raylib)

add_executable(ssh src/main.cpp)
target_compile_features(ssh PRIVATE cxx_std_23)
target_link_libraries(ssh PRIVATE game_lib)

file(GLOB_RECURSE TEST_SOURCES CONFIGURE_DEPENDS
  "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp"
)

add_executable(tests EXCLUDE_FROM_ALL ${TEST_SOURCES})
target_compile_features(tests PRIVATE cxx_std_23)
target_link_libraries(tests PRIVATE game_lib Catch2::Catch2WithMain)

include(CTest)
include(Catch)
catch_discover_tests(tests)