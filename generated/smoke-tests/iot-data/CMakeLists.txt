aws_sdk_test(iot-data-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" IoTDataPlaneSmokeTests.cpp
    LINK AWS::iot-data
    LABELS smoke)
