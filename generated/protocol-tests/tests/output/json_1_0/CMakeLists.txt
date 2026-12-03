file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-json_1_0-output-tests
    SOURCES ${sources}
    LINK AWS::json-rpc-10 AWS::protocol-mock
    LABELS unit protocol)
