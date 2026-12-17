# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

set(s3_crt_integration_tests_sources
        "${CMAKE_CURRENT_SOURCE_DIR}/BucketAndObjectOperationTest.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/S3ExpressTest.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/CancelCrtRequestTest.cpp")
aws_sdk_test(aws-cpp-sdk-s3-crt-integration-tests
        SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/RunTests.cpp" ${s3_crt_integration_tests_sources}
        LINK AWS::s3-crt
        LABELS integration
        DELAYLOAD s3-crt)
if (CUSTOM_MEMORY_MANAGEMENT)
    aws_sdk_test(aws-cpp-sdk-s3-crt-memory-checked-integration-tests
            SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/RunTestsWithMemTracer.cpp" ${s3_crt_integration_tests_sources}
            LINK AWS::s3-crt
            LABELS integration
            DELAYLOAD s3-crt)
endif ()

configure_file("${CMAKE_CURRENT_SOURCE_DIR}/testFile.txt" "${CMAKE_BINARY_DIR}/testFile.txt" COPYONLY)
