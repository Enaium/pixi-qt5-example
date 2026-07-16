cmake_minimum_required(VERSION 3.10)

project(example)

find_package(Qt5 COMPONENTS Widgets REQUIRED)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

add_executable(${PROJECT_NAME} src/main.cc)

if (MSVC)
    set_target_properties(${PROJECT_NAME} PROPERTIES WIN32_EXECUTABLE TRUE)
endif()


target_link_libraries(
    ${PROJECT_NAME} PRIVATE
    Qt5::Widgets
)
