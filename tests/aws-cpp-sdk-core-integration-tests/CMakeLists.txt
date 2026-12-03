# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-core-integration-tests
        LINK AWS::cognito-identity AWS::sts AWS::iam aws_test_main
        LABELS integration)
target_compile_definitions(aws-cpp-sdk-core-integration-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-core-integration-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-cognito-identity.dll /DELAYLOAD:aws-cpp-sdk-sts.dll /DELAYLOAD:aws-cpp-sdk-iam.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-core-integration-tests PRIVATE delayimp.lib)
endif ()
