aws_sdk_test(states-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SFNSmokeTests.cpp
    LINK AWS::states
    LABELS smoke)
