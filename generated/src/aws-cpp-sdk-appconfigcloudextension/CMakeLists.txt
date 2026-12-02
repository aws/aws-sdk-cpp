add_project(aws-cpp-sdk-appconfigcloudextension "C++ SDK for AWS AppConfig Cloud Extension" aws-cpp-sdk-core)

file(GLOB AWS_APPCONFIGCLOUDEXTENSION_HEADERS
    "include/aws/appconfigcloudextension/*.h"
)

file(GLOB AWS_APPCONFIGCLOUDEXTENSION_MODEL_HEADERS
    "include/aws/appconfigcloudextension/model/*.h"
)

file(GLOB AWS_APPCONFIGCLOUDEXTENSION_INTERNAL_HEADERS
    "include/aws/appconfigcloudextension/internal/*.h"
)

file(GLOB AWS_APPCONFIGCLOUDEXTENSION_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_APPCONFIGCLOUDEXTENSION_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB APPCONFIGCLOUDEXTENSION_UNIFIED_HEADERS
    ${AWS_APPCONFIGCLOUDEXTENSION_HEADERS}
    ${AWS_APPCONFIGCLOUDEXTENSION_INTERNAL_HEADERS}
    ${AWS_APPCONFIGCLOUDEXTENSION_MODEL_HEADERS}
)

file(GLOB APPCONFIGCLOUDEXTENSION_UNITY_SRC
    ${AWS_APPCONFIGCLOUDEXTENSION_SOURCE}
    ${AWS_APPCONFIGCLOUDEXTENSION_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("APPCONFIGCLOUDEXTENSION" APPCONFIGCLOUDEXTENSION_UNITY_SRC)
endif()

file(GLOB APPCONFIGCLOUDEXTENSION_SRC
    ${APPCONFIGCLOUDEXTENSION_UNIFIED_HEADERS}
    ${APPCONFIGCLOUDEXTENSION_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\appconfigcloudextension" FILES ${AWS_APPCONFIGCLOUDEXTENSION_HEADERS})
        source_group("Header Files\\aws\\appconfigcloudextension\\internal" FILES ${AWS_APPCONFIGCLOUDEXTENSION_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\appconfigcloudextension\\model" FILES ${AWS_APPCONFIGCLOUDEXTENSION_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_APPCONFIGCLOUDEXTENSION_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_APPCONFIGCLOUDEXTENSION_MODEL_SOURCE})
    endif(MSVC)
endif()

set(APPCONFIGCLOUDEXTENSION_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${APPCONFIGCLOUDEXTENSION_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_APPCONFIGCLOUDEXTENSION_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_APPCONFIGCLOUDEXTENSION_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/appconfigcloudextension)
install (FILES ${AWS_APPCONFIGCLOUDEXTENSION_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/appconfigcloudextension/model)

do_packaging()


