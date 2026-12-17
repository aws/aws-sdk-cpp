# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_test(aws-cpp-sdk-dynamodb-unit-tests
        LINK AWS::dynamodb GTest::gtest_main
        LABELS unit
        DELAYLOAD dynamodb)
if (TARGET AWS::dynamodbstreams)
    target_link_libraries(aws-cpp-sdk-dynamodb-unit-tests PRIVATE AWS::dynamodbstreams)
    target_compile_definitions(aws-cpp-sdk-dynamodb-unit-tests PRIVATE HAS_DYNAMODB_STREAMS)
endif ()
