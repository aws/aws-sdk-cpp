aws_sdk_test(glue-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" GlueSmokeTests.cpp
    LINK AWS::glue
    LABELS smoke)
