# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-elasticfilesystem-integration-tests
        LINK AWS::elasticfilesystem
        LABELS integration)
target_compile_definitions(aws-cpp-sdk-elasticfilesystem-integration-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
