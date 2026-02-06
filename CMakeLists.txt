cmake_minimum_required(VERSION 3.10)
project(NEXA_VYRON)

set(CMAKE_CXX_STANDARD 17)

# Source files
file(GLOB_RECURSE SRC_FILES
    "src/*.cpp"
    "lib/*.cpp"
)

# Header files (for IDEs)
file(GLOB_RECURSE HEADER_FILES
    "src/*.hpp"
    "lib/*.hpp"
)

add_executable(NEXA_VYRON ${SRC_FILES} ${HEADER_FILES})

# ImGui and other dependencies (user must link or add as needed)
# target_link_libraries(NEXA_VYRON imgui SDL2 ...)

# Include directories
include_directories(
    ${CMAKE_SOURCE_DIR}/src
    ${CMAKE_SOURCE_DIR}/lib
)

# Optionally, set output directory
# set_target_properties(NEXA_VYRON PROPERTIES RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
