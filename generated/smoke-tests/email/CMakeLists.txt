aws_sdk_test(email-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SESSmokeTests.cpp
    LINK AWS::email
    LABELS smoke)
