# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-s3-encryption-integration-tests
        LINK AWS::s3 AWS::kms AWS::s3-encryption
        LABELS integration)
