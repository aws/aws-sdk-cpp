aws_sdk_test(keyspacesstreams-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" KeyspacesStreamsSmokeTests.cpp
    LINK AWS::keyspacesstreams
    LABELS smoke)
