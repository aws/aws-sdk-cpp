# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-mediastore-data-integration-tests
        LINK AWS::mediastore AWS::mediastore-data
        LABELS integration)
set_tests_properties(aws-cpp-sdk-mediastore-data-integration-tests PROPERTIES DISABLED TRUE)
