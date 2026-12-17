aws_sdk_test(rekognition-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" RekognitionSmokeTests.cpp
    LINK AWS::rekognition
    LABELS smoke)
