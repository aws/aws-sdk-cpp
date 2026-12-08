# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

file(GLOB_RECURSE testing_headers "${CMAKE_CURRENT_SOURCE_DIR}/include/*.h")
file(GLOB testing_sources
        "${CMAKE_CURRENT_SOURCE_DIR}/source/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/mocks/tracing/*.cpp")
if (PLATFORM_WINDOWS)
    file(GLOB testing_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/windows/*.cpp")
elseif (PLATFORM_ANDROID)
    file(GLOB testing_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/android/*.cpp")
else ()
    file(GLOB testing_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/linux-shared/*.cpp")
endif ()

add_library(testing-resources STATIC ${testing_headers} ${testing_sources} ${testing_platform_sources})
target_include_directories(testing-resources PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include")
target_link_libraries(testing-resources PUBLIC AWS::core GTest::gtest)
target_compile_definitions(testing-resources PUBLIC AWS_TEST_REGION=US_EAST_1)
if (PLATFORM_WINDOWS)
    target_compile_definitions(testing-resources PRIVATE DISABLE_HOME_DIR_REDIRECT)
endif ()
aws_sdk_set_target_defaults(testing-resources)

add_library(aws_test_main INTERFACE)
target_link_libraries(aws_test_main INTERFACE testing-resources GTest::gtest_main)
