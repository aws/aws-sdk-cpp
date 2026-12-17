aws_sdk_test(codebuild-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CodeBuildSmokeTests.cpp
    LINK AWS::codebuild
    LABELS smoke)
