aws_sdk_test(codedeploy-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CodeDeploySmokeTests.cpp
    LINK AWS::codedeploy
    LABELS smoke)
