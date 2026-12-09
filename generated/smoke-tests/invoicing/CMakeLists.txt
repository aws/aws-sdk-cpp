aws_sdk_test(invoicing-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" InvoicingSmokeTests.cpp
    LINK AWS::invoicing
    LABELS smoke)
