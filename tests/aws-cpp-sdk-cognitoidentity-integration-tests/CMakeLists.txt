# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-cognitoidentity-integration-tests
        LINK AWS::access-management AWS::cognito-identity AWS::iam
        LABELS integration)
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-cognitoidentity-integration-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-access-management.dll /DELAYLOAD:aws-cpp-sdk-cognito-identity /DELAYLOAD:aws-cpp-sdk-iam /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-cognitoidentity-integration-tests PRIVATE delayimp.lib)
endif ()
