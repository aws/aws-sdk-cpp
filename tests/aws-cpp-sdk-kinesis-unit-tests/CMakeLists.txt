# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-kinesis-unit-tests
        LINK AWS::kinesis GTest::gtest_main
        LABELS unit
        DELAYLOAD kinesis)
