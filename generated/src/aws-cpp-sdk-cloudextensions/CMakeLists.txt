add_project(aws-cpp-sdk-cloudextensions "C++ SDK for AWS Cloud Extensions" aws-cpp-sdk-core)

file(GLOB AWS_CLOUDEXTENSIONS_HEADERS
    "include/aws/cloudextensions/*.h"
)

file(GLOB AWS_CLOUDEXTENSIONS_MODEL_HEADERS
    "include/aws/cloudextensions/model/*.h"
)

file(GLOB AWS_CLOUDEXTENSIONS_INTERNAL_HEADERS
    "include/aws/cloudextensions/internal/*.h"
)

file(GLOB AWS_CLOUDEXTENSIONS_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_CLOUDEXTENSIONS_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB CLOUDEXTENSIONS_UNIFIED_HEADERS
    ${AWS_CLOUDEXTENSIONS_HEADERS}
    ${AWS_CLOUDEXTENSIONS_INTERNAL_HEADERS}
    ${AWS_CLOUDEXTENSIONS_MODEL_HEADERS}
)

file(GLOB CLOUDEXTENSIONS_UNITY_SRC
    ${AWS_CLOUDEXTENSIONS_SOURCE}
    ${AWS_CLOUDEXTENSIONS_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("CLOUDEXTENSIONS" CLOUDEXTENSIONS_UNITY_SRC)
endif()

file(GLOB CLOUDEXTENSIONS_SRC
    ${CLOUDEXTENSIONS_UNIFIED_HEADERS}
    ${CLOUDEXTENSIONS_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\cloudextensions" FILES ${AWS_CLOUDEXTENSIONS_HEADERS})
        source_group("Header Files\\aws\\cloudextensions\\internal" FILES ${AWS_CLOUDEXTENSIONS_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\cloudextensions\\model" FILES ${AWS_CLOUDEXTENSIONS_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_CLOUDEXTENSIONS_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_CLOUDEXTENSIONS_MODEL_SOURCE})
    endif(MSVC)
endif()

set(CLOUDEXTENSIONS_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${CLOUDEXTENSIONS_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_CLOUDEXTENSIONS_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_CLOUDEXTENSIONS_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/cloudextensions)
install (FILES ${AWS_CLOUDEXTENSIONS_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/cloudextensions/model)

do_packaging()


