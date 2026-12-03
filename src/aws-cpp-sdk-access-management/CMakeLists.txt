# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(access-management
        DESCRIPTION "C++ interface for Amazon Access Management"
        EXPORT_DEFINE AWS_ACCESS_MANAGEMENT_EXPORTS
        DEPENDS iam cognito-identity)
