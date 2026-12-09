aws_sdk_test(monitoring-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CloudWatchSmokeTests.cpp
    LINK AWS::monitoring
    LABELS smoke)
