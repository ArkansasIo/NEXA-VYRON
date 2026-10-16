cmake_minimum_required(VERSION 3.16)
project(NEXA_VYRON VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(NEXA_BUILD_TESTS "Build NEXA-VYRON smoke tests" ON)
option(NEXA_BUILD_LCD_DEMO "Build the standalone LCD/sprite demo" ON)

# Keep executable entry points isolated. The repository contains several legacy
# demos with their own main(); recursively globs all .cpp files into one target
# and causes multiple-definition errors.
add_executable(NEXA_VYRON
    src/main.cpp
    src/Creature.cpp
    src/Stats.cpp
    src/Inventory.cpp
    src/Tables.cpp
    src/World.cpp
    src/Decoder.cpp
    src/Packet.cpp
    src/encoder.cpp
)
target_include_directories(NEXA_VYRON PRIVATE
    "${CMAKE_CURRENT_SOURCE_DIR}/src"
    "${CMAKE_CURRENT_SOURCE_DIR}/api"
    "${CMAKE_CURRENT_SOURCE_DIR}/core"
    "${CMAKE_CURRENT_SOURCE_DIR}/lib"
)

if(NEXA_BUILD_LCD_DEMO)
    add_executable(NEXA_VYRON_LCD
        lib/main.cpp
        lib/sprite_lib.cpp
    )
    target_include_directories(NEXA_VYRON_LCD PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/lib")
endif()

if(NEXA_BUILD_TESTS)
    enable_testing()
    add_executable(nexa_smoke_test tests/smoke_test.cpp)
    target_include_directories(nexa_smoke_test PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/src"
        "${CMAKE_CURRENT_SOURCE_DIR}/api"
    )
    add_test(NAME nexa_smoke_test COMMAND nexa_smoke_test)
endif()
