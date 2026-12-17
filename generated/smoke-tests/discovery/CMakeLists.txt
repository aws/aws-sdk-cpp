aws_sdk_test(discovery-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ApplicationDiscoveryServiceSmokeTests.cpp
    LINK AWS::discovery
    LABELS smoke)
