# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-timestream-query-unit-tests
        LINK AWS::timestream-query aws_test_main
        LABELS unit)
target_compile_definitions(aws-cpp-sdk-timestream-query-unit-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-timestream-query-unit-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-timestream-query.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-timestream-query-unit-tests PRIVATE delayimp.lib)
endif ()
