aws_sdk_test(dms-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" DatabaseMigrationServiceSmokeTests.cpp
    LINK AWS::dms
    LABELS smoke)
