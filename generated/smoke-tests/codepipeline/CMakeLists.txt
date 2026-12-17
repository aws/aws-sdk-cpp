aws_sdk_test(codepipeline-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" CodePipelineSmokeTests.cpp
    LINK AWS::codepipeline
    LABELS smoke)
