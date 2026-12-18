aws_sdk_test(cloudformation-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CloudFormationSmokeTests.cpp
    LINK AWS::cloudformation
    LABELS smoke)
