# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(identity-management
        DESCRIPTION "High-level C++ SDK for identity management against AWS"
        EXPORT_DEFINE AWS_IDENTITY_MANAGEMENT_EXPORTS
        DEPENDS cognito-identity sts
        NO_UNITY_BUILD)
