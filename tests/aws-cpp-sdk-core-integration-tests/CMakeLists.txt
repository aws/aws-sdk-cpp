# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-core-integration-tests
        LINK AWS::cognito-identity AWS::sts AWS::iam GTest::gtest_main
        LABELS integration
        DELAYLOAD cognito-identity sts iam)
