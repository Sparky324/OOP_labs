cmake_minimum_required(VERSION 3.10)
project(ccalc)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

enable_testing()

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.0
  TLS_VERIFY false
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)


add_executable(main
    src/ccalc.cpp
    main.cpp
)

add_executable(tests
    src/ccalc.cpp
    test/test1.cpp
)

target_include_directories(main PRIVATE include)
target_include_directories(tests PRIVATE include)

target_link_libraries(tests PRIVATE 
    GTest::gtest 
    GTest::gtest_main 
)

include(GoogleTest)
gtest_discover_tests(tests)