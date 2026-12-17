aws_sdk_test(socialmessaging-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" SocialMessagingSmokeTests.cpp
    LINK AWS::socialmessaging
    LABELS smoke)
