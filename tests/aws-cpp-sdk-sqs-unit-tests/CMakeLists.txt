# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-sqs-unit-tests
        LINK AWS::sqs GTest::gtest_main
        LABELS unit
        DELAYLOAD sqs)
