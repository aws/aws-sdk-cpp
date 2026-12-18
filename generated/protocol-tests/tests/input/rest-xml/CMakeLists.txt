file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-rest-xml-input-tests
    SOURCES ${sources}
    LINK AWS::rest-xml-protocol AWS::protocol-mock tinyxml2::tinyxml2
    LABELS protocol)
target_compile_definitions(protocol-rest-xml-input-tests PRIVATE AWS_PROTOCOL_TEST_USE_TINYXML2)
