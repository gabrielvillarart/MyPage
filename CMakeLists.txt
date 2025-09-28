cmake_minimum_required(VERSION 3.10.0)
project(MyPageProject VERSION 0.1.0 LANGUAGES C CXX)

include(CTest)
enable_testing()

add_executable(MyPageProject Source/EntryPoint.cpp)

set_target_properties(MyPageProject PROPERTIES
    LINK_FLAGS "-o ${CMAKE_BINARY_DIR}/MyPageProject.html -s USE_WEBGL2=1 -s WASM=1"
)

set(CMAKE_EXECUTABLE_SUFFIX ".html")

set_property(TARGET MyPageProject PROPERTY CXX_STANDARD 23)

# Add include paths
target_include_directories(MyPageProject
    PRIVATE
        ${CMAKE_SOURCE_DIR}/Include       # path to your project's include/ folder
)

target_link_libraries(MyPageProject PRIVATE html5)

add_custom_target(run
    # 2. Command to execute
    COMMAND
        /home/gabriel/Development/emsdk/emsdk-main/upstream/emscripten/emrun # Path to the emrun executable
        --port 8080         # Optional: Specifies the port to serve on
        ${CMAKE_BINARY_DIR}/MyPageProject.html # The path to the generated HTML file

    WORKING_DIRECTORY
        ${CMAKE_SOURCE_DIR}

    COMMENT "Starting emrun server on port 8080"
    VERBATIM
    DEPENDS MyPageProject
)
