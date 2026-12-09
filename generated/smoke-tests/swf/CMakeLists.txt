aws_sdk_test(swf-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SWFSmokeTests.cpp
    LINK AWS::swf
    LABELS smoke)
