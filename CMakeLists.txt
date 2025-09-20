cmake_minimum_required(VERSION 3.14)
project(database_project)

cmake_policy(SET CMP0144 NEW)
cmake_policy(SET CMP0167 OLD)

set(wxWidgets_ROOT_DIR "C:/mylibs/wxWidgets-3.3.0")
set(wxWidgets_LIB_DIR "C:/mylibs/wxWidgets-3.3.0/lib/vc_x64_lib")

include_directories("C:/mylibs/libwebp-1.4.0/libwebp-1.4.0-windows-x64/include/webp")
include_directories(include)

link_directories("C:/mylibs/libwebp-1.4.0/libwebp-1.4.0-windows-x64/lib")

add_subdirectory(src)
add_subdirectory(tests)

include(FetchContent)
FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.4.0
)
FetchContent_MakeAvailable(Catch2)

include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

find_package(wxWidgets REQUIRED COMPONENTS core base)
include("${wxWidgets_USE_FILE}")

file(GLOB dir1_sources "src/*.cpp")
add_executable(database_project ${dir1_sources})
target_include_directories(database_project PRIVATE ${Boost_INCLUDE_DIRS})
target_link_libraries(database_project
    ${wxWidgets_LIBRARIES}
    libwebp
    libwebpmux
    libwebpdemux
)
set_target_properties(database_project PROPERTIES WIN32_EXECUTABLE TRUE)