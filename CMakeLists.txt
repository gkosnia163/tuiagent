cmake_minimum_required(VERSION 3.14)
project(tuiagent LANGUAGES CXX) 

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON) # clangd pluggin for ide


include(FetchContent)

FetchContent_Declare(
  ftxui
  GIT_REPOSITORY https://github.com/ArthurSonzogni/ftxui
  GIT_TAG v7.0.3 # version or main
)

FetchContent_MakeAvailable(ftxui)

add_subdirectory(src/tui)
add_executable(tuiagent src/main.cpp)

target_link_libraries(tuiagent 
PRIVATE  
  tui
  ftxui::screen
  ftxui::dom
  ftxui::component
)