# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

set(s3_crt_integration_tests_sources
        "${CMAKE_CURRENT_SOURCE_DIR}/BucketAndObjectOperationTest.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/S3ExpressTest.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/CancelCrtRequestTest.cpp")
set(s3_crt_integration_tests "aws-cpp-sdk-s3-crt-integration-tests:RunTests.cpp")
if (CUSTOM_MEMORY_MANAGEMENT)
    list(APPEND s3_crt_integration_tests "aws-cpp-sdk-s3-crt-memory-checked-integration-tests:RunTestsWithMemTracer.cpp")
endif ()

foreach (test IN LISTS s3_crt_integration_tests)
    string(REPLACE ":" ";" test "${test}")
    list(GET test 0 test_name)
    list(GET test 1 test_main)
    aws_sdk_test(${test_name}
            SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/${test_main}" ${s3_crt_integration_tests_sources}
            LINK AWS::s3-crt
            LABELS integration)
    target_compile_definitions(${test_name} PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
    if (MSVC AND BUILD_SHARED_LIBS)
        target_link_options(${test_name} PRIVATE /DELAYLOAD:aws-cpp-sdk-s3-crt.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
        target_link_libraries(${test_name} PRIVATE delayimp.lib)
    endif ()
endforeach ()

configure_file("${CMAKE_CURRENT_SOURCE_DIR}/testFile.txt" "${CMAKE_BINARY_DIR}/testFile.txt" COPYONLY)
