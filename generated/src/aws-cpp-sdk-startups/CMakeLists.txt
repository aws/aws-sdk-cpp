add_project(aws-cpp-sdk-startups "C++ SDK for Startups" aws-cpp-sdk-core)

file(GLOB AWS_STARTUPS_HEADERS
    "include/aws/startups/*.h"
)

file(GLOB AWS_STARTUPS_MODEL_HEADERS
    "include/aws/startups/model/*.h"
)

file(GLOB AWS_STARTUPS_INTERNAL_HEADERS
    "include/aws/startups/internal/*.h"
)

file(GLOB AWS_STARTUPS_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_STARTUPS_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB STARTUPS_UNIFIED_HEADERS
    ${AWS_STARTUPS_HEADERS}
    ${AWS_STARTUPS_INTERNAL_HEADERS}
    ${AWS_STARTUPS_MODEL_HEADERS}
)

file(GLOB STARTUPS_UNITY_SRC
    ${AWS_STARTUPS_SOURCE}
    ${AWS_STARTUPS_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("STARTUPS" STARTUPS_UNITY_SRC)
endif()

file(GLOB STARTUPS_SRC
    ${STARTUPS_UNIFIED_HEADERS}
    ${STARTUPS_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\startups" FILES ${AWS_STARTUPS_HEADERS})
        source_group("Header Files\\aws\\startups\\internal" FILES ${AWS_STARTUPS_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\startups\\model" FILES ${AWS_STARTUPS_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_STARTUPS_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_STARTUPS_MODEL_SOURCE})
    endif(MSVC)
endif()

set(STARTUPS_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${STARTUPS_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_STARTUPS_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_STARTUPS_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/startups)
install (FILES ${AWS_STARTUPS_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/startups/model)

do_packaging()


