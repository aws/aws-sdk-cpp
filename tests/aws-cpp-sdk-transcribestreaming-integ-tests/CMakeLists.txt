# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-transcribestreaming-integ-tests
        LINK AWS::transcribestreaming
        LABELS integration)
if (CURL_HAS_H2)
    target_compile_definitions(aws-cpp-sdk-transcribestreaming-integ-tests PRIVATE HAVE_H2_CLIENT)
endif ()
