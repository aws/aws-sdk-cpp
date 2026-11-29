add_project(aws-cpp-sdk-appmonetization "C++ SDK for AWS App Monetization" aws-cpp-sdk-core)

file(GLOB AWS_APPMONETIZATION_HEADERS
    "include/aws/appmonetization/*.h"
)

file(GLOB AWS_APPMONETIZATION_MODEL_HEADERS
    "include/aws/appmonetization/model/*.h"
)

file(GLOB AWS_APPMONETIZATION_INTERNAL_HEADERS
    "include/aws/appmonetization/internal/*.h"
)

file(GLOB AWS_APPMONETIZATION_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_APPMONETIZATION_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB APPMONETIZATION_UNIFIED_HEADERS
    ${AWS_APPMONETIZATION_HEADERS}
    ${AWS_APPMONETIZATION_INTERNAL_HEADERS}
    ${AWS_APPMONETIZATION_MODEL_HEADERS}
)

file(GLOB APPMONETIZATION_UNITY_SRC
    ${AWS_APPMONETIZATION_SOURCE}
    ${AWS_APPMONETIZATION_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("APPMONETIZATION" APPMONETIZATION_UNITY_SRC)
endif()

file(GLOB APPMONETIZATION_SRC
    ${APPMONETIZATION_UNIFIED_HEADERS}
    ${APPMONETIZATION_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\appmonetization" FILES ${AWS_APPMONETIZATION_HEADERS})
        source_group("Header Files\\aws\\appmonetization\\internal" FILES ${AWS_APPMONETIZATION_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\appmonetization\\model" FILES ${AWS_APPMONETIZATION_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_APPMONETIZATION_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_APPMONETIZATION_MODEL_SOURCE})
    endif(MSVC)
endif()

set(APPMONETIZATION_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${APPMONETIZATION_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_APPMONETIZATION_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_APPMONETIZATION_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/appmonetization)
install (FILES ${AWS_APPMONETIZATION_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/appmonetization/model)

do_packaging()


