# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-bedrock-runtime-integration-tests
        LINK AWS::bedrock-runtime
        LABELS integration)
