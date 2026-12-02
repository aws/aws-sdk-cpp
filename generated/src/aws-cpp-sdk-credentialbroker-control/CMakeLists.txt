add_project(aws-cpp-sdk-credentialbroker-control "C++ SDK for AWS IAM CredentialBroker Control" aws-cpp-sdk-core)

file(GLOB AWS_CREDENTIALBROKER-CONTROL_HEADERS
    "include/aws/credentialbroker-control/*.h"
)

file(GLOB AWS_CREDENTIALBROKER-CONTROL_MODEL_HEADERS
    "include/aws/credentialbroker-control/model/*.h"
)

file(GLOB AWS_CREDENTIALBROKER-CONTROL_INTERNAL_HEADERS
    "include/aws/credentialbroker-control/internal/*.h"
)

file(GLOB AWS_CREDENTIALBROKER-CONTROL_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_CREDENTIALBROKER-CONTROL_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB CREDENTIALBROKER-CONTROL_UNIFIED_HEADERS
    ${AWS_CREDENTIALBROKER-CONTROL_HEADERS}
    ${AWS_CREDENTIALBROKER-CONTROL_INTERNAL_HEADERS}
    ${AWS_CREDENTIALBROKER-CONTROL_MODEL_HEADERS}
)

file(GLOB CREDENTIALBROKER-CONTROL_UNITY_SRC
    ${AWS_CREDENTIALBROKER-CONTROL_SOURCE}
    ${AWS_CREDENTIALBROKER-CONTROL_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("CREDENTIALBROKER-CONTROL" CREDENTIALBROKER-CONTROL_UNITY_SRC)
endif()

file(GLOB CREDENTIALBROKER-CONTROL_SRC
    ${CREDENTIALBROKER-CONTROL_UNIFIED_HEADERS}
    ${CREDENTIALBROKER-CONTROL_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\credentialbroker-control" FILES ${AWS_CREDENTIALBROKER-CONTROL_HEADERS})
        source_group("Header Files\\aws\\credentialbroker-control\\internal" FILES ${AWS_CREDENTIALBROKER-CONTROL_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\credentialbroker-control\\model" FILES ${AWS_CREDENTIALBROKER-CONTROL_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_CREDENTIALBROKER-CONTROL_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_CREDENTIALBROKER-CONTROL_MODEL_SOURCE})
    endif(MSVC)
endif()

set(CREDENTIALBROKER-CONTROL_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${CREDENTIALBROKER-CONTROL_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_CREDENTIALBROKERCONTROL_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_CREDENTIALBROKER-CONTROL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/credentialbroker-control)
install (FILES ${AWS_CREDENTIALBROKER-CONTROL_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/credentialbroker-control/model)

do_packaging()


