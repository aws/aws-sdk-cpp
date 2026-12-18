# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-transfer-unit-tests
        LINK AWS::transfer AWS::s3 GTest::gtest_main
        LABELS unit
        DELAYLOAD transfer)
