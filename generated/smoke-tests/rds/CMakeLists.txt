aws_sdk_test(rds-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" RDSSmokeTests.cpp
    LINK AWS::rds
    LABELS smoke)
