# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-kinesis-unit-tests
        LINK AWS::kinesis aws_test_main
        LABELS unit)
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-kinesis-unit-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-kinesis.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-kinesis-unit-tests PRIVATE delayimp.lib)
endif ()
