# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-sso-oidc-unit-tests
        LINK AWS::sso-oidc GTest::gtest_main
        LABELS unit
        DELAYLOAD sso-oidc)
