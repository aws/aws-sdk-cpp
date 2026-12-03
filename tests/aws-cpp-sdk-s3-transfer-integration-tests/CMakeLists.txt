# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-s3-transfer-integration-tests
        LINK AWS::s3-transfer AWS::s3
        LABELS integration)
target_include_directories(aws-cpp-sdk-s3-transfer-integration-tests PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-s3-transfer-integration-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-s3-transfer.dll /DELAYLOAD:aws-cpp-sdk-s3.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-s3-transfer-integration-tests PRIVATE delayimp.lib)
endif ()
