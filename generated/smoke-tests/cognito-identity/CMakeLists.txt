aws_sdk_test(cognito-identity-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CognitoIdentitySmokeTests.cpp
    LINK AWS::cognito-identity
    LABELS smoke)
