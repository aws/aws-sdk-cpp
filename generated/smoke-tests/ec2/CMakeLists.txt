aws_sdk_test(ec2-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" EC2SmokeTests.cpp
    LINK AWS::ec2
    LABELS smoke)
