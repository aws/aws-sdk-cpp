aws_sdk_test(elasticfilesystem-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" EFSSmokeTests.cpp
    LINK AWS::elasticfilesystem
    LABELS smoke)
