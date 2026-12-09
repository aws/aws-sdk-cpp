aws_sdk_test(ssm-quicksetup-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SSMQuickSetupSmokeTests.cpp
    LINK AWS::ssm-quicksetup
    LABELS smoke)
