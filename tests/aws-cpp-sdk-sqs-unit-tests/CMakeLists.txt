# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-sqs-unit-tests
        LINK AWS::sqs aws_test_main
        LABELS unit)
target_compile_definitions(aws-cpp-sdk-sqs-unit-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-sqs-unit-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-sqs.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-sqs-unit-tests PRIVATE delayimp.lib)
endif ()
