aws_sdk_test(shield-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ShieldSmokeTests.cpp
    LINK AWS::shield
    LABELS smoke)
