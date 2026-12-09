aws_sdk_test(logs-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CloudWatchLogsSmokeTests.cpp
    LINK AWS::logs
    LABELS smoke)
