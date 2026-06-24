cmake_minimum_required(VERSION 4.0)
project(Bomberman)

set(CMAKE_CXX_STANDARD 20)

include_directories("C:/MinGW/include")
include_directories("C:/MinGW/include/ncurses")
include_directories("include")

link_directories("C:/MinGW/lib")
add_executable(Bomberman main.cpp
        src/Entity.cpp
        include/Entity.h
        src/Game.cpp
        include/Game.h
        src/Cell.cpp
        include/Cell.h
        include/Map.h
        src/Map.cpp)
target_link_libraries(Bomberman pdcurses -static)
