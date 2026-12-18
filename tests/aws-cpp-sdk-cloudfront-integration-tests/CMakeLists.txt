# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-cloudfront-integration-tests
        LINK AWS::cloudfront AWS::cloudfront-keyvaluestore
        LABELS integration)
set_tests_properties(aws-cpp-sdk-cloudfront-integration-tests PROPERTIES DISABLED TRUE)
