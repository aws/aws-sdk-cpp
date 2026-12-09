aws_sdk_test(snowball-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SnowballSmokeTests.cpp
    LINK AWS::snowball
    LABELS smoke)
