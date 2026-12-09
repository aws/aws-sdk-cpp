aws_sdk_test(kinesis-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" KinesisSmokeTests.cpp
    LINK AWS::kinesis
    LABELS smoke)
