file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-ec2-output-tests
    SOURCES ${sources}
    LINK AWS::ec2-protocol AWS::protocol-mock
    LABELS unit protocol)
