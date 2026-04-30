cmake_minimum_required(VERSION 3.11)
project(MySFMLProject)

# Include FetchContent module
include(FetchContent)

set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
# Declare SFML dependency
FetchContent_Declare(
    SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
)
FetchContent_MakeAvailable(SFML)

include_directories(include)
add_executable(MySFMLProject main.cpp "src/Tab.cpp")

# Link SFML components (e.g., graphics, window, system)
target_link_libraries(MySFMLProject PRIVATE sfml-graphics sfml-window sfml-system sfml-audio)

file(COPY "${CMAKE_CURRENT_SOURCE_DIR}/assets" 
     DESTINATION "${CMAKE_CURRENT_BINARY_DIR}")