aws_sdk_test(neptune-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" NeptuneSmokeTests.cpp
    LINK AWS::neptune
    LABELS smoke)
