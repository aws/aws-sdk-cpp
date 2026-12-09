aws_sdk_test(servicecatalog-smoke-tests
    SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/../RunTests.cpp" ServiceCatalogSmokeTests.cpp
    LINK AWS::servicecatalog
    LABELS smoke)
