add_project(aws-cpp-sdk-kiro-admin "C++ SDK for Kiro Admin" aws-cpp-sdk-core)

file(GLOB AWS_KIRO-ADMIN_HEADERS
    "include/aws/kiro-admin/*.h"
)

file(GLOB AWS_KIRO-ADMIN_MODEL_HEADERS
    "include/aws/kiro-admin/model/*.h"
)

file(GLOB AWS_KIRO-ADMIN_INTERNAL_HEADERS
    "include/aws/kiro-admin/internal/*.h"
)

file(GLOB AWS_KIRO-ADMIN_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_KIRO-ADMIN_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB KIRO-ADMIN_UNIFIED_HEADERS
    ${AWS_KIRO-ADMIN_HEADERS}
    ${AWS_KIRO-ADMIN_INTERNAL_HEADERS}
    ${AWS_KIRO-ADMIN_MODEL_HEADERS}
)

file(GLOB KIRO-ADMIN_UNITY_SRC
    ${AWS_KIRO-ADMIN_SOURCE}
    ${AWS_KIRO-ADMIN_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("KIRO-ADMIN" KIRO-ADMIN_UNITY_SRC)
endif()

file(GLOB KIRO-ADMIN_SRC
    ${KIRO-ADMIN_UNIFIED_HEADERS}
    ${KIRO-ADMIN_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\kiro-admin" FILES ${AWS_KIRO-ADMIN_HEADERS})
        source_group("Header Files\\aws\\kiro-admin\\internal" FILES ${AWS_KIRO-ADMIN_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\kiro-admin\\model" FILES ${AWS_KIRO-ADMIN_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_KIRO-ADMIN_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_KIRO-ADMIN_MODEL_SOURCE})
    endif(MSVC)
endif()

set(KIRO-ADMIN_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${KIRO-ADMIN_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_KIROADMIN_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_KIRO-ADMIN_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/kiro-admin)
install (FILES ${AWS_KIRO-ADMIN_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/kiro-admin/model)

do_packaging()


