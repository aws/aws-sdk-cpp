aws_sdk_test(workspaces-instances-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" WorkspacesInstancesSmokeTests.cpp
    LINK AWS::workspaces-instances
    LABELS smoke)
