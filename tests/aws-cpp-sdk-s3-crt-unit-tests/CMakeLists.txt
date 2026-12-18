# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-s3-crt-unit-tests
        LINK AWS::s3-crt GTest::gtest_main
        LABELS unit
        DELAYLOAD s3-crt)
