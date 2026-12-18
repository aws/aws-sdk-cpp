aws_sdk_test(eventbridge-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" EventBridgeSmokeTests.cpp
    LINK AWS::eventbridge
    LABELS smoke)
