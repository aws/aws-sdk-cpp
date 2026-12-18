aws_sdk_test(workspaces-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" WorkSpacesSmokeTests.cpp
    LINK AWS::workspaces
    LABELS smoke)
