aws_sdk_test(apigateway-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" APIGatewaySmokeTests.cpp
    LINK AWS::apigateway
    LABELS smoke)
