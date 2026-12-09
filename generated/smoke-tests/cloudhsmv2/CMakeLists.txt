aws_sdk_test(cloudhsmv2-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CloudHSMV2SmokeTests.cpp
    LINK AWS::cloudhsmv2
    LABELS smoke)
