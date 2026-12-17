# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-dsql-unit-tests
        LINK AWS::dsql GTest::gtest_main
        LABELS unit
        DELAYLOAD dsql)
