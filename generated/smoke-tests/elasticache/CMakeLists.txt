aws_sdk_test(elasticache-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ElastiCacheSmokeTests.cpp
    LINK AWS::elasticache
    LABELS smoke)
