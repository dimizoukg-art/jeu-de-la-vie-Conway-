
cmake_minimum_required(VERSION 3.28)

project(jeu_Conway LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Désactiver les modules inutiles pour notre projet actuel
set(SFML_BUILD_AUDIO OFF CACHE BOOL "" FORCE)
set(SFML_BUILD_NETWORK OFF CACHE BOOL "" FORCE)
set(SFML_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(SFML_BUILD_TEST_SUITE OFF CACHE BOOL "" FORCE)

include(FetchContent)

FetchContent_Declare(
        SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.1.0
        GIT_SHALLOW ON
)

FetchContent_MakeAvailable(SFML)

add_executable(jeu_Conway
        main.cpp
        grid.h
        grid.cpp
)

target_link_libraries(jeu_Conway PRIVATE SFML::Graphics)
