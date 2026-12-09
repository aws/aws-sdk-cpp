aws_sdk_test(lightsail-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" LightsailSmokeTests.cpp
    LINK AWS::lightsail
    LABELS smoke)
