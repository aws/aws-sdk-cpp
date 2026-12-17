aws_sdk_test(elasticmapreduce-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" EMRSmokeTests.cpp
    LINK AWS::elasticmapreduce
    LABELS smoke)
