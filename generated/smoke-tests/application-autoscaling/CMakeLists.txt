aws_sdk_test(application-autoscaling-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ApplicationAutoScalingSmokeTests.cpp
    LINK AWS::application-autoscaling
    LABELS smoke)
