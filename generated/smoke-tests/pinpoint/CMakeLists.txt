aws_sdk_test(pinpoint-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" PinpointSmokeTests.cpp
    LINK AWS::pinpoint
    LABELS smoke)
