aws_sdk_test(config-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ConfigServiceSmokeTests.cpp
    LINK AWS::config
    LABELS smoke)
