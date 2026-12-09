aws_sdk_test(directconnect-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" DirectConnectSmokeTests.cpp
    LINK AWS::directconnect
    LABELS smoke)
