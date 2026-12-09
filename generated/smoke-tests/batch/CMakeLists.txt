aws_sdk_test(batch-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" BatchSmokeTests.cpp
    LINK AWS::batch
    LABELS smoke)
