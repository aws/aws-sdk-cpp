add_project(aws-cpp-sdk-coda "C++ SDK for AWS IAM CODA" aws-cpp-sdk-core)

file(GLOB AWS_CODA_HEADERS
    "include/aws/coda/*.h"
)

file(GLOB AWS_CODA_MODEL_HEADERS
    "include/aws/coda/model/*.h"
)

file(GLOB AWS_CODA_INTERNAL_HEADERS
    "include/aws/coda/internal/*.h"
)

file(GLOB AWS_CODA_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_CODA_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB CODA_UNIFIED_HEADERS
    ${AWS_CODA_HEADERS}
    ${AWS_CODA_INTERNAL_HEADERS}
    ${AWS_CODA_MODEL_HEADERS}
)

file(GLOB CODA_UNITY_SRC
    ${AWS_CODA_SOURCE}
    ${AWS_CODA_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("CODA" CODA_UNITY_SRC)
endif()

file(GLOB CODA_SRC
    ${CODA_UNIFIED_HEADERS}
    ${CODA_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\coda" FILES ${AWS_CODA_HEADERS})
        source_group("Header Files\\aws\\coda\\internal" FILES ${AWS_CODA_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\coda\\model" FILES ${AWS_CODA_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_CODA_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_CODA_MODEL_SOURCE})
    endif(MSVC)
endif()

set(CODA_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${CODA_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_CODA_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_CODA_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/coda)
install (FILES ${AWS_CODA_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/coda/model)

do_packaging()


