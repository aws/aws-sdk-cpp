# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-sso-oidc-unit-tests
        LINK AWS::sso-oidc aws_test_main
        LABELS unit)
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-sso-oidc-unit-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-sso-oidc.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-sso-oidc-unit-tests PRIVATE delayimp.lib)
endif ()
