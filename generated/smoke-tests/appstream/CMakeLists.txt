aws_sdk_test(appstream-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" AppStreamSmokeTests.cpp
    LINK AWS::appstream
    LABELS smoke)
