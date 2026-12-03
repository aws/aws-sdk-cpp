file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-query-output-tests
    SOURCES ${sources}
    LINK AWS::query-protocol AWS::protocol-mock
    LABELS unit protocol)
