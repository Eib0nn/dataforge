cmake_minimum_required(VERSION 3.16)
project(DataForge LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)

include(FetchContent)
FetchContent_Declare(Crow
  GIT_REPOSITORY https://github.com/CrowCpp/Crow.git
  GIT_TAG v1.2.0)
FetchContent_MakeAvailable(Crow)

add_executable(dataforge src/main.cpp)
target_link_libraries(dataforge PRIVATE Crow::Crow)