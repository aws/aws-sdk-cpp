aws_sdk_test(elasticloadbalancingv2-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ElasticLoadBalancingv2SmokeTests.cpp
    LINK AWS::elasticloadbalancingv2
    LABELS smoke)
