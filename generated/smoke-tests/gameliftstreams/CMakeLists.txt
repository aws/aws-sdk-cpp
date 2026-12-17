aws_sdk_test(gameliftstreams-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" GameLiftStreamsSmokeTests.cpp
    LINK AWS::gameliftstreams
    LABELS smoke)
