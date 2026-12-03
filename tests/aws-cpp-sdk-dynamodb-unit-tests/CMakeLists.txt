# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-dynamodb-unit-tests
        LINK AWS::dynamodb aws_test_main
        LABELS unit)
target_compile_definitions(aws-cpp-sdk-dynamodb-unit-tests PRIVATE "RESOURCES_DIR=\"${CMAKE_CURRENT_SOURCE_DIR}/resources\"")
if (TARGET AWS::dynamodbstreams)
    target_link_libraries(aws-cpp-sdk-dynamodb-unit-tests PRIVATE AWS::dynamodbstreams)
    target_compile_definitions(aws-cpp-sdk-dynamodb-unit-tests PRIVATE HAS_DYNAMODB_STREAMS)
endif ()
if (MSVC AND BUILD_SHARED_LIBS)
    target_link_options(aws-cpp-sdk-dynamodb-unit-tests PRIVATE /DELAYLOAD:aws-cpp-sdk-dynamodb.dll /DELAYLOAD:aws-cpp-sdk-core.dll)
    target_link_libraries(aws-cpp-sdk-dynamodb-unit-tests PRIVATE delayimp.lib)
endif ()
