add_project(aws-cpp-sdk-partnercentral-analytics "C++ SDK for Partner Central Analytics API" aws-cpp-sdk-core)

file(GLOB AWS_PARTNERCENTRAL-ANALYTICS_HEADERS
    "include/aws/partnercentral-analytics/*.h"
)

file(GLOB AWS_PARTNERCENTRAL-ANALYTICS_MODEL_HEADERS
    "include/aws/partnercentral-analytics/model/*.h"
)

file(GLOB AWS_PARTNERCENTRAL-ANALYTICS_INTERNAL_HEADERS
    "include/aws/partnercentral-analytics/internal/*.h"
)

file(GLOB AWS_PARTNERCENTRAL-ANALYTICS_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_PARTNERCENTRAL-ANALYTICS_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB PARTNERCENTRAL-ANALYTICS_UNIFIED_HEADERS
    ${AWS_PARTNERCENTRAL-ANALYTICS_HEADERS}
    ${AWS_PARTNERCENTRAL-ANALYTICS_INTERNAL_HEADERS}
    ${AWS_PARTNERCENTRAL-ANALYTICS_MODEL_HEADERS}
)

file(GLOB PARTNERCENTRAL-ANALYTICS_UNITY_SRC
    ${AWS_PARTNERCENTRAL-ANALYTICS_SOURCE}
    ${AWS_PARTNERCENTRAL-ANALYTICS_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("PARTNERCENTRAL-ANALYTICS" PARTNERCENTRAL-ANALYTICS_UNITY_SRC)
endif()

file(GLOB PARTNERCENTRAL-ANALYTICS_SRC
    ${PARTNERCENTRAL-ANALYTICS_UNIFIED_HEADERS}
    ${PARTNERCENTRAL-ANALYTICS_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\partnercentral-analytics" FILES ${AWS_PARTNERCENTRAL-ANALYTICS_HEADERS})
        source_group("Header Files\\aws\\partnercentral-analytics\\internal" FILES ${AWS_PARTNERCENTRAL-ANALYTICS_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\partnercentral-analytics\\model" FILES ${AWS_PARTNERCENTRAL-ANALYTICS_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_PARTNERCENTRAL-ANALYTICS_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_PARTNERCENTRAL-ANALYTICS_MODEL_SOURCE})
    endif(MSVC)
endif()

set(PARTNERCENTRAL-ANALYTICS_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${PARTNERCENTRAL-ANALYTICS_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_PARTNERCENTRALANALYTICS_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_PARTNERCENTRAL-ANALYTICS_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/partnercentral-analytics)
install (FILES ${AWS_PARTNERCENTRAL-ANALYTICS_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/partnercentral-analytics/model)

do_packaging()


