# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

file(GLOB_RECURSE core_tests_sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
list(FILTER core_tests_sources EXCLUDE REGEX "/smithy/interceptor/|/smithy/client/SmithyClientTest\\.cpp$")

aws_sdk_test(aws-cpp-sdk-core-tests
        SOURCES ${core_tests_sources}
        LINK AWS::core
        LABELS unit)
target_compile_definitions(aws-cpp-sdk-core-tests PRIVATE
        "CLOCK_SKEW_TEST_CASES_PATH=\"${CMAKE_CURRENT_SOURCE_DIR}/resources/clock-skew-test-cases.json\"")
foreach (feature HAS_PATHCONF HAS_UMASK)
    if (${feature})
        target_compile_definitions(aws-cpp-sdk-core-tests PRIVATE ${feature})
    endif ()
endforeach ()

add_custom_command(TARGET aws-cpp-sdk-core-tests PRE_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory "${CMAKE_CURRENT_SOURCE_DIR}/resources" "${CMAKE_CURRENT_BINARY_DIR}")
