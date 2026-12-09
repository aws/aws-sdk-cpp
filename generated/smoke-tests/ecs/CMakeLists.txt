aws_sdk_test(ecs-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ECSSmokeTests.cpp
    LINK AWS::ecs
    LABELS smoke)
