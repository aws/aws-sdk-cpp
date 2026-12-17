# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-transfer-tests
        LINK AWS::transfer AWS::s3
        LABELS integration)
set_tests_properties(aws-cpp-sdk-transfer-tests PROPERTIES DISABLED TRUE)
