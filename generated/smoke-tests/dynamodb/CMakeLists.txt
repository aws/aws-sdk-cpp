aws_sdk_test(dynamodb-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" DynamoDBSmokeTests.cpp
    LINK AWS::dynamodb
    LABELS smoke)
