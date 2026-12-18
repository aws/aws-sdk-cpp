# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-s3-transfer-integration-tests
        LINK AWS::s3-transfer AWS::s3
        LABELS integration
        DELAYLOAD s3-transfer s3)
set_tests_properties(aws-cpp-sdk-s3-transfer-integration-tests PROPERTIES DISABLED TRUE)
target_include_directories(aws-cpp-sdk-s3-transfer-integration-tests PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
