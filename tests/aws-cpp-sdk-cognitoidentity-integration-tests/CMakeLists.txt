# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-cognitoidentity-integration-tests
        LINK AWS::access-management AWS::cognito-identity AWS::iam
        LABELS integration
        DELAYLOAD access-management)
