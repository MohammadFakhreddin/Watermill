cmake_minimum_required(VERSION 3.21)

project("Watermill" C CXX)

set_property(GLOBAL PROPERTY USE_FOLDERS ON)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()
message(STATUS "Build type is ${CMAKE_BUILD_TYPE}")

if(MSVC)
    set(CMAKE_CXX_FLAGS_RELEASE "/O2 /GL")
endif()

### MFA engine (git submodule) ###########################
# The engine fetches its own SDL2 and Vulkan submodules. Its shaders are compiled at build time.

if(NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/engine/CMakeLists.txt")
    find_package(Git QUIET)
    if(GIT_FOUND)
        execute_process(COMMAND "${GIT_EXECUTABLE}" submodule update --init -- engine
                        WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}")
    endif()
    if(NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/engine/CMakeLists.txt")
        message(FATAL_ERROR "The engine submodule is missing. Run: git submodule update --init engine")
    endif()
endif()

set(MFA_ENGINE_WITH_SHARED ON)
set(MFA_ENGINE_WITH_WEBVIEW ON)
set(MFA_ENGINE_WITH_GIZMOS ON)
set(MFA_ENGINE_WITH_PHYSICS2D ON)
add_subdirectory(engine)

### Game ##################################################

add_subdirectory(executables/time_shift)
