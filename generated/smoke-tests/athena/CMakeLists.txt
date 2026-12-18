aws_sdk_test(athena-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" AthenaSmokeTests.cpp
    LINK AWS::athena
    LABELS smoke)
