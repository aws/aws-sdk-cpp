# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(s3-transfer
        DESCRIPTION "High-level CRT-backed C++ SDK for file transfer to/from AWS S3"
        EXPORT_DEFINE AWS_S3_TRANSFER_EXPORTS
        DEPENDS s3)
