aws_sdk_test(route53resolver-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" Route53ResolverSmokeTests.cpp
    LINK AWS::route53resolver
    LABELS smoke)
