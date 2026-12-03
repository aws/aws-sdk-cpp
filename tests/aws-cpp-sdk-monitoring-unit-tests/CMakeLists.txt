# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-monitoring-unit-tests
        LINK AWS::monitoring aws_test_main
        LABELS unit)
target_compile_definitions(aws-cpp-sdk-monitoring-unit-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-monitoring-unit-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-monitoring.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-monitoring-unit-tests PRIVATE delayimp.lib)
endif ()
