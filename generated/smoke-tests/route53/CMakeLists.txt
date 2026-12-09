aws_sdk_test(route53-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" Route53SmokeTests.cpp
    LINK AWS::route53
    LABELS smoke)
