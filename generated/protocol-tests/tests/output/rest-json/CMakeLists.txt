file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-rest-json-output-tests
    SOURCES ${sources}
    LINK AWS::rest-json-protocol AWS::protocol-mock
    LABELS unit protocol)
