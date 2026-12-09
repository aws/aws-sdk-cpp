aws_sdk_test(bcm-dashboards-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" BCMDashboardsSmokeTests.cpp
    LINK AWS::bcm-dashboards
    LABELS smoke)
