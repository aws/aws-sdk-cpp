aws_sdk_test(elasticloadbalancing-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ElasticLoadBalancingSmokeTests.cpp
    LINK AWS::elasticloadbalancing
    LABELS smoke)
