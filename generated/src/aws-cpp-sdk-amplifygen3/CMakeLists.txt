add_project(aws-cpp-sdk-amplifygen3 "C++ SDK for AWS Amplify Gen 3" aws-cpp-sdk-core)

file(GLOB AWS_AMPLIFYGEN3_HEADERS
    "include/aws/amplifygen3/*.h"
)

file(GLOB AWS_AMPLIFYGEN3_MODEL_HEADERS
    "include/aws/amplifygen3/model/*.h"
)

file(GLOB AWS_AMPLIFYGEN3_INTERNAL_HEADERS
    "include/aws/amplifygen3/internal/*.h"
)

file(GLOB AWS_AMPLIFYGEN3_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_AMPLIFYGEN3_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB AMPLIFYGEN3_UNIFIED_HEADERS
    ${AWS_AMPLIFYGEN3_HEADERS}
    ${AWS_AMPLIFYGEN3_INTERNAL_HEADERS}
    ${AWS_AMPLIFYGEN3_MODEL_HEADERS}
)

file(GLOB AMPLIFYGEN3_UNITY_SRC
    ${AWS_AMPLIFYGEN3_SOURCE}
    ${AWS_AMPLIFYGEN3_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("AMPLIFYGEN3" AMPLIFYGEN3_UNITY_SRC)
endif()

file(GLOB AMPLIFYGEN3_SRC
    ${AMPLIFYGEN3_UNIFIED_HEADERS}
    ${AMPLIFYGEN3_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\amplifygen3" FILES ${AWS_AMPLIFYGEN3_HEADERS})
        source_group("Header Files\\aws\\amplifygen3\\internal" FILES ${AWS_AMPLIFYGEN3_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\amplifygen3\\model" FILES ${AWS_AMPLIFYGEN3_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_AMPLIFYGEN3_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_AMPLIFYGEN3_MODEL_SOURCE})
    endif(MSVC)
endif()

set(AMPLIFYGEN3_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${AMPLIFYGEN3_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_AMPLIFYGEN3_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_AMPLIFYGEN3_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/amplifygen3)
install (FILES ${AWS_AMPLIFYGEN3_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/amplifygen3/model)

do_packaging()


