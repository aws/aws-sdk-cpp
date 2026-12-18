aws_sdk_test(ssm-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SSMSmokeTests.cpp
    LINK AWS::ssm
    LABELS smoke)
