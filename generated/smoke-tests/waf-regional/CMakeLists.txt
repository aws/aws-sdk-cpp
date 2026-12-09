aws_sdk_test(waf-regional-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" WAFRegionalSmokeTests.cpp
    LINK AWS::waf-regional
    LABELS smoke)
