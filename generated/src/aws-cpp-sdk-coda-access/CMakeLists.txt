add_project(aws-cpp-sdk-coda-access "C++ SDK for AWS IAM CODA Access" aws-cpp-sdk-core)

file(GLOB AWS_CODA-ACCESS_HEADERS
    "include/aws/coda-access/*.h"
)

file(GLOB AWS_CODA-ACCESS_MODEL_HEADERS
    "include/aws/coda-access/model/*.h"
)

file(GLOB AWS_CODA-ACCESS_INTERNAL_HEADERS
    "include/aws/coda-access/internal/*.h"
)

file(GLOB AWS_CODA-ACCESS_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_CODA-ACCESS_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB CODA-ACCESS_UNIFIED_HEADERS
    ${AWS_CODA-ACCESS_HEADERS}
    ${AWS_CODA-ACCESS_INTERNAL_HEADERS}
    ${AWS_CODA-ACCESS_MODEL_HEADERS}
)

file(GLOB CODA-ACCESS_UNITY_SRC
    ${AWS_CODA-ACCESS_SOURCE}
    ${AWS_CODA-ACCESS_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("CODA-ACCESS" CODA-ACCESS_UNITY_SRC)
endif()

file(GLOB CODA-ACCESS_SRC
    ${CODA-ACCESS_UNIFIED_HEADERS}
    ${CODA-ACCESS_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\coda-access" FILES ${AWS_CODA-ACCESS_HEADERS})
        source_group("Header Files\\aws\\coda-access\\internal" FILES ${AWS_CODA-ACCESS_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\coda-access\\model" FILES ${AWS_CODA-ACCESS_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_CODA-ACCESS_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_CODA-ACCESS_MODEL_SOURCE})
    endif(MSVC)
endif()

set(CODA-ACCESS_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${CODA-ACCESS_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_CODAACCESS_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_CODA-ACCESS_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/coda-access)
install (FILES ${AWS_CODA-ACCESS_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/coda-access/model)

do_packaging()


