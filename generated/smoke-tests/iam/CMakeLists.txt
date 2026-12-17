aws_sdk_test(iam-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" IAMSmokeTests.cpp
    LINK AWS::iam
    LABELS smoke)
