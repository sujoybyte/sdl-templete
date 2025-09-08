cmake_minimum_required(VERSION 3.29)

project("sdl-templete")

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")
set(ASSETS_SOURCE "${CMAKE_SOURCE_DIR}/sprite")
set(ASSETS_DESTINATION "${CMAKE_RUNTIME_OUTPUT_DIRECTORY}/sprite")

set(SDLIMAGE_AVIF OFF)

add_subdirectory("lib/external/SDL/")
add_subdirectory("lib/external/SDL_image/")
add_subdirectory("lib/external/SDL_ttf/")

set(SOURCES
    "src/Game.cpp"
    "src/Main.cpp")
set(HEADERS
    "src/Game.hpp")

add_executable(sdl-templete ${SOURCES} ${HEADERS})
target_link_libraries(sdl-templete PRIVATE SDL3::SDL3 SDL3_image::SDL3_image SDL3_ttf::SDL3_ttf)

add_custom_target(overwrite_assets ALL
    COMMAND ${CMAKE_COMMAND} -E remove_directory "${ASSETS_DESTINATION}"
    COMMAND ${CMAKE_COMMAND} -E copy_directory "${ASSETS_SOURCE}" "${ASSETS_DESTINATION}"
    COMMENT "Updated sprite assets..."
)

add_dependencies(sdl-templete overwrite_assets)