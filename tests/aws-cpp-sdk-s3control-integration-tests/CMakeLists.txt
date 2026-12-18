# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-s3control-integration-tests
        LINK AWS::s3control AWS::s3 AWS::access-management AWS::iam AWS::cognito-identity AWS::sts
        LABELS integration)
set_tests_properties(aws-cpp-sdk-s3control-integration-tests PROPERTIES DISABLED TRUE)
