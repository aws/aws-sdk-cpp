aws_sdk_test(acm-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ACMSmokeTests.cpp
    LINK AWS::acm
    LABELS smoke)
