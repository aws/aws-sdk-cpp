aws_sdk_test(gamelift-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" GameLiftSmokeTests.cpp
    LINK AWS::gamelift
    LABELS smoke)
