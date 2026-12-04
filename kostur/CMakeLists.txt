cmake_minimum_required(VERSION 3.24)
project(game)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
    GIT_SHALLOW TRUE)
set(BUILD_SHARED_LIBS OFF)
set(SFML_USE_SYSTEM_DEPS OFF)
set(SFML_BUILD_NETWORK OFF)
FetchContent_MakeAvailable(SFML)

file(GLOB SOURCES CONFIGURE_DEPENDS *.cpp *.h)
add_executable(game ${SOURCES})
target_link_libraries(game SFML::Graphics SFML::Audio)
