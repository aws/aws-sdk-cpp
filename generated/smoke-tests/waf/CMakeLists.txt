aws_sdk_test(waf-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" WAFSmokeTests.cpp
    LINK AWS::waf
    LABELS smoke)
