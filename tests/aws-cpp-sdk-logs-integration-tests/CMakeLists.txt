# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-logs-integration-tests
        LINK AWS::logs AWS::access-management AWS::iam AWS::cognito-identity
        LABELS integration)
