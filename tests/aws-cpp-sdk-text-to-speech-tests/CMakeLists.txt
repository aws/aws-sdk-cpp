# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-text-to-speech-tests
        LINK AWS::text-to-speech AWS::polly
        LABELS unit)
