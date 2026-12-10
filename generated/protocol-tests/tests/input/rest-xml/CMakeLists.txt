include(FetchContent)
set(tinyxml2_BUILD_TESTING OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
    tinyxml2
    GIT_REPOSITORY https://github.com/leethomason/tinyxml2.git
    GIT_TAG 11.0.0
)
FetchContent_MakeAvailable(tinyxml2)
set_property(DIRECTORY "${tinyxml2_SOURCE_DIR}" PROPERTY EXCLUDE_FROM_ALL ON)
# Third-party header: expose it as a system include so the SDK's -Werror warnings don't apply to it.
get_target_property(TINYXML2_INCLUDE_DIRS tinyxml2 INTERFACE_INCLUDE_DIRECTORIES)
set_target_properties(tinyxml2 PROPERTIES INTERFACE_SYSTEM_INCLUDE_DIRECTORIES "${TINYXML2_INCLUDE_DIRS}")

file(GLOB sources "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp" "${CMAKE_CURRENT_SOURCE_DIR}/tests/*.cpp")
aws_sdk_test(protocol-rest-xml-input-tests
    SOURCES ${sources}
    LINK AWS::rest-xml-protocol AWS::protocol-mock tinyxml2::tinyxml2
    LABELS protocol)
target_compile_definitions(protocol-rest-xml-input-tests PRIVATE AWS_PROTOCOL_TEST_USE_TINYXML2)
