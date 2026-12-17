aws_sdk_test(directory-service-data-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" DirectoryServiceDataSmokeTests.cpp
    LINK AWS::directory-service-data
    LABELS smoke)
