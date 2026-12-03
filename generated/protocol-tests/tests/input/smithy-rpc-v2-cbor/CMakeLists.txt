file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-smithy-rpc-v2-cbor-input-tests
    SOURCES ${sources}
    LINK AWS::rpcv2protocol AWS::protocol-mock
    LABELS unit protocol)
