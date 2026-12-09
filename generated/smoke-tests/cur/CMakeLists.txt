aws_sdk_test(cur-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CostandUsageReportServiceSmokeTests.cpp
    LINK AWS::cur
    LABELS smoke)
