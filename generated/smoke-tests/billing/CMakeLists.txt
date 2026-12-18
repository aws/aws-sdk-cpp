aws_sdk_test(billing-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" BillingSmokeTests.cpp
    LINK AWS::billing
    LABELS smoke)
