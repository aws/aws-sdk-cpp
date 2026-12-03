# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

file(GLOB_RECURSE testing_headers "${CMAKE_CURRENT_SOURCE_DIR}/include/*.h")
file(GLOB testing_sources
        "${CMAKE_CURRENT_SOURCE_DIR}/source/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/mocks/tracing/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/external/*.cc"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/external/gtest/*.cc")
if (PLATFORM_WINDOWS)
    file(GLOB testing_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/windows/*.cpp")
elseif (PLATFORM_ANDROID)
    file(GLOB testing_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/android/*.cpp")
else ()
    file(GLOB testing_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/linux-shared/*.cpp")
endif ()

add_library(testing-resources ${testing_headers} ${testing_sources} ${testing_platform_sources})
target_include_directories(testing-resources
        PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/include"
        "${CMAKE_CURRENT_SOURCE_DIR}/include/aws/external"
        PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/source/external/gtest")
target_link_libraries(testing-resources PUBLIC AWS::core)
target_compile_definitions(testing-resources PUBLIC AWS_TEST_REGION=US_EAST_1)
if (USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(testing-resources PRIVATE AWS_TESTING_EXPORTS=1 GTEST_CREATE_SHARED_LIBRARY=1)
endif ()
if (PLATFORM_WINDOWS)
    target_compile_definitions(testing-resources PRIVATE DISABLE_HOME_DIR_REDIRECT)
endif ()
aws_sdk_set_target_defaults(testing-resources)

add_library(aws_test_main "${CMAKE_CURRENT_SOURCE_DIR}/source/external/gtest/src/gtest_main.cc")
target_link_libraries(aws_test_main PUBLIC testing-resources)
if (MSVC AND BUILD_SHARED_LIBS)
    target_compile_definitions(aws_test_main PRIVATE GTEST_LINKED_AS_SHARED_LIBRARY=1)
endif ()
aws_sdk_set_target_defaults(aws_test_main)
