aws_sdk_test(docdb-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" DocDBSmokeTests.cpp
    LINK AWS::docdb
    LABELS smoke)
