aws_sdk_test(secretsmanager-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SecretsManagerSmokeTests.cpp
    LINK AWS::secretsmanager
    LABELS smoke)
