aws_sdk_test(cloudtrail-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CloudTrailSmokeTests.cpp
    LINK AWS::cloudtrail
    LABELS smoke)
