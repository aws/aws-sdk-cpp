aws_sdk_test(ecr-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ECRSmokeTests.cpp
    LINK AWS::ecr
    LABELS smoke)
