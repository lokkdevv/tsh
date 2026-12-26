cmake_minimum_required(VERSION 4.0.0)

project(tsh LANGUAGES C)

find_package(PkgConfig REQUIRED)
pkg_check_modules(NCURSES REQUIRED IMPORTED_TARGET ncurses)

add_executable(${PROJECT_NAME} src/main.c)

target_link_libraries(${PROJECT_NAME} PRIVATE PkgConfig::NCURSES)
