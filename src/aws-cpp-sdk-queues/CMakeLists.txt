# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_library(queues
        DESCRIPTION "High-level C++ SDK for SQS message passing"
        EXPORT_DEFINE AWS_QUEUES_EXPORTS
        DEPENDS sqs)
