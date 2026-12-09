aws_sdk_test(route53domains-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" Route53DomainsSmokeTests.cpp
    LINK AWS::route53domains
    LABELS smoke)
