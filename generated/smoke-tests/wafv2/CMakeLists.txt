aws_sdk_test(wafv2-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" WAFV2SmokeTests.cpp
    LINK AWS::wafv2
    LABELS smoke)
