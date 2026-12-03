# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(s3-encryption
        DESCRIPTION "Amazon S3 Encryption Client"
        EXPORT_DEFINE AWS_S3ENCRYPTION_EXPORTS
        DEPENDS s3 kms)
set_target_properties(aws-cpp-sdk-s3-encryption PROPERTIES UNITY_BUILD OFF)
