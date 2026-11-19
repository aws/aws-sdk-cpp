add_project(aws-cpp-sdk-dynamodb-unit-tests
        "Unit Tests for the Dynamo DB SDK Client"
        aws-cpp-sdk-dynamodb
        testing-resources
        aws_test_main
        aws-cpp-sdk-core)

add_definitions(-DRESOURCES_DIR="${CMAKE_CURRENT_SOURCE_DIR}/resources")

if(MSVC AND BUILD_SHARED_LIBS)
    add_definitions(-DGTEST_LINKED_AS_SHARED_LIBRARY=1)
endif()

enable_testing()

if(PLATFORM_ANDROID AND BUILD_SHARED_LIBS)
    add_library(${PROJECT_NAME} ${CMAKE_CURRENT_SOURCE_DIR}/DynamoDBUnitTests.cpp ${CMAKE_CURRENT_SOURCE_DIR}/DynamoDBClientConfigurationTest.cpp)
else()
    add_executable(${PROJECT_NAME} ${CMAKE_CURRENT_SOURCE_DIR}/DynamoDBUnitTests.cpp ${CMAKE_CURRENT_SOURCE_DIR}/DynamoDBClientConfigurationTest.cpp)
endif()

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

target_link_libraries(${PROJECT_NAME} ${PROJECT_LIBS})

if(TARGET aws-cpp-sdk-dynamodbstreams)
    target_link_libraries(${PROJECT_NAME} aws-cpp-sdk-dynamodbstreams)
    target_compile_definitions(${PROJECT_NAME} PRIVATE HAS_DYNAMODB_STREAMS)
endif()

if(MSVC AND BUILD_SHARED_LIBS)
    set_target_properties(${PROJECT_NAME} PROPERTIES LINK_FLAGS "/DELAYLOAD:aws-cpp-sdk-dynamodb.dll /DELAYLOAD:aws-cpp-sdk-core.dll")
    target_link_libraries(${PROJECT_NAME} delayimp.lib)
endif()

include(GoogleTest)
gtest_add_tests(TARGET ${PROJECT_NAME})
