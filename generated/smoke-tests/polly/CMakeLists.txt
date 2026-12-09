aws_sdk_test(polly-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" PollySmokeTests.cpp
    LINK AWS::polly
    LABELS smoke)
