cmake_minimum_required(VERSION 3.16)
project(agronode_host_tests LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)
FetchContent_Declare(unity
    GIT_REPOSITORY https://github.com/ThrowTheSwitch/Unity.git
    GIT_TAG cbcd08fa7de711053a3deec6339ee89cad5d2697) # v2.6.1
FetchContent_MakeAvailable(unity)

set(root ${CMAKE_CURRENT_SOURCE_DIR}/../..)
add_executable(host_tests
    ${root}/tests/main/test_main.cpp
    ${root}/tests/main/test_domain.cpp
    ${root}/components/application/src/application.cpp)
target_include_directories(host_tests PRIVATE
    ${root}/components/application/include
    ${root}/components/domain/include
    ${root}/components/ports/include
    ${root}/components/shared/include)
target_compile_options(host_tests PRIVATE -Wall -Wextra -Werror)
target_link_libraries(host_tests PRIVATE unity)

enable_testing()
add_test(NAME host_tests COMMAND host_tests)
