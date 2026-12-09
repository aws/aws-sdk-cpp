aws_sdk_test(sns-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SNSSmokeTests.cpp
    LINK AWS::sns
    LABELS smoke)
