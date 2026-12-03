file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-smithy-rpc-v2-cbor-non-query-compatible-input-tests
    SOURCES ${sources}
    LINK AWS::non-query-compatible-rpcv2-protocol AWS::protocol-mock
    LABELS unit protocol)
