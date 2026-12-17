# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(transfer
        DESCRIPTION "High-level C++ SDK for file transfer to/from AWS S3"
        EXPORT_DEFINE AWS_TRANSFER_EXPORTS
        DEPENDS s3)
