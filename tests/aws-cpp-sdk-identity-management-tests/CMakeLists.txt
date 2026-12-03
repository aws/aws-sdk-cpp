# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

file(GLOB_RECURSE identity_management_tests_sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
aws_sdk_test(aws-cpp-sdk-identity-management-tests
        SOURCES ${identity_management_tests_sources}
        LINK AWS::identity-management AWS::cognito-identity AWS::sts
        LABELS unit)
