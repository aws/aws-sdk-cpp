aws_sdk_test(cognito-idp-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CognitoIdentityProviderSmokeTests.cpp
    LINK AWS::cognito-idp
    LABELS smoke)
