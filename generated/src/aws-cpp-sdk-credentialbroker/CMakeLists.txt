add_project(aws-cpp-sdk-credentialbroker "C++ SDK for AWS IAM CredentialBroker" aws-cpp-sdk-core)

file(GLOB AWS_CREDENTIALBROKER_HEADERS
    "include/aws/credentialbroker/*.h"
)

file(GLOB AWS_CREDENTIALBROKER_MODEL_HEADERS
    "include/aws/credentialbroker/model/*.h"
)

file(GLOB AWS_CREDENTIALBROKER_INTERNAL_HEADERS
    "include/aws/credentialbroker/internal/*.h"
)

file(GLOB AWS_CREDENTIALBROKER_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_CREDENTIALBROKER_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB CREDENTIALBROKER_UNIFIED_HEADERS
    ${AWS_CREDENTIALBROKER_HEADERS}
    ${AWS_CREDENTIALBROKER_INTERNAL_HEADERS}
    ${AWS_CREDENTIALBROKER_MODEL_HEADERS}
)

file(GLOB CREDENTIALBROKER_UNITY_SRC
    ${AWS_CREDENTIALBROKER_SOURCE}
    ${AWS_CREDENTIALBROKER_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("CREDENTIALBROKER" CREDENTIALBROKER_UNITY_SRC)
endif()

file(GLOB CREDENTIALBROKER_SRC
    ${CREDENTIALBROKER_UNIFIED_HEADERS}
    ${CREDENTIALBROKER_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\credentialbroker" FILES ${AWS_CREDENTIALBROKER_HEADERS})
        source_group("Header Files\\aws\\credentialbroker\\internal" FILES ${AWS_CREDENTIALBROKER_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\credentialbroker\\model" FILES ${AWS_CREDENTIALBROKER_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_CREDENTIALBROKER_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_CREDENTIALBROKER_MODEL_SOURCE})
    endif(MSVC)
endif()

set(CREDENTIALBROKER_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${CREDENTIALBROKER_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_CREDENTIALBROKER_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_CREDENTIALBROKER_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/credentialbroker)
install (FILES ${AWS_CREDENTIALBROKER_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/credentialbroker/model)

do_packaging()


