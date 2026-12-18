# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-sts-integration-tests
        LINK AWS::sts
        LABELS integration)
set_tests_properties(aws-cpp-sdk-sts-integration-tests PROPERTIES DISABLED TRUE)
