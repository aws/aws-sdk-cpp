# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-timestream-query-unit-tests
        LINK AWS::timestream-query GTest::gtest_main
        LABELS unit
        DELAYLOAD timestream-query)
