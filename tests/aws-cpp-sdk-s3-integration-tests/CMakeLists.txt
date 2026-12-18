# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-s3-integration-tests
        LINK AWS::s3
        LABELS integration
        DELAYLOAD s3)
