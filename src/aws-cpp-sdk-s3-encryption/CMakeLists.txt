# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(s3-encryption
        DESCRIPTION "Amazon S3 Encryption Client"
        EXPORT_DEFINE AWS_S3ENCRYPTION_EXPORTS
        DEPENDS s3 kms
        NO_UNITY_BUILD)
