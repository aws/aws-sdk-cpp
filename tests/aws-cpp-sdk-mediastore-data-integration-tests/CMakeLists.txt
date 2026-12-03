# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-mediastore-data-integration-tests
        LINK AWS::mediastore AWS::mediastore-data
        LABELS integration)
target_compile_definitions(aws-cpp-sdk-mediastore-data-integration-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
