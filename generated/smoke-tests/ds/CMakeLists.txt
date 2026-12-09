aws_sdk_test(ds-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" DirectoryServiceSmokeTests.cpp
    LINK AWS::ds
    LABELS smoke)
