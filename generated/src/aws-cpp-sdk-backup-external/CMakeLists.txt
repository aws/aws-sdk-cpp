add_project(aws-cpp-sdk-backup-external "C++ SDK for AWS Backup External" aws-cpp-sdk-core)

file(GLOB AWS_BACKUP-EXTERNAL_HEADERS
    "include/aws/backup-external/*.h"
)

file(GLOB AWS_BACKUP-EXTERNAL_MODEL_HEADERS
    "include/aws/backup-external/model/*.h"
)

file(GLOB AWS_BACKUP-EXTERNAL_INTERNAL_HEADERS
    "include/aws/backup-external/internal/*.h"
)

file(GLOB AWS_BACKUP-EXTERNAL_SOURCE
    "source/*.cpp"
)

file(GLOB AWS_BACKUP-EXTERNAL_MODEL_SOURCE
    "source/model/*.cpp"
)

file(GLOB BACKUP-EXTERNAL_UNIFIED_HEADERS
    ${AWS_BACKUP-EXTERNAL_HEADERS}
    ${AWS_BACKUP-EXTERNAL_INTERNAL_HEADERS}
    ${AWS_BACKUP-EXTERNAL_MODEL_HEADERS}
)

file(GLOB BACKUP-EXTERNAL_UNITY_SRC
    ${AWS_BACKUP-EXTERNAL_SOURCE}
    ${AWS_BACKUP-EXTERNAL_MODEL_SOURCE}
)

if(ENABLE_UNITY_BUILD)
    enable_unity_build("BACKUP-EXTERNAL" BACKUP-EXTERNAL_UNITY_SRC)
endif()

file(GLOB BACKUP-EXTERNAL_SRC
    ${BACKUP-EXTERNAL_UNIFIED_HEADERS}
    ${BACKUP-EXTERNAL_UNITY_SRC}
)

if(WIN32)
    #if we are compiling for visual studio, create a sane directory tree.
    if(MSVC)
        source_group("Header Files\\aws\\backup-external" FILES ${AWS_BACKUP-EXTERNAL_HEADERS})
        source_group("Header Files\\aws\\backup-external\\internal" FILES ${AWS_BACKUP-EXTERNAL_INTERNAL_HEADERS})
        source_group("Header Files\\aws\\backup-external\\model" FILES ${AWS_BACKUP-EXTERNAL_MODEL_HEADERS})
        source_group("Source Files" FILES ${AWS_BACKUP-EXTERNAL_SOURCE})
        source_group("Source Files\\model" FILES ${AWS_BACKUP-EXTERNAL_MODEL_SOURCE})
    endif(MSVC)
endif()

set(BACKUP-EXTERNAL_INCLUDES
    "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

add_library(${PROJECT_NAME} ${BACKUP-EXTERNAL_SRC})
add_library(AWS::${PROJECT_NAME} ALIAS ${PROJECT_NAME})

set_compiler_flags(${PROJECT_NAME})
set_compiler_warnings(${PROJECT_NAME})

if(USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
    target_compile_definitions(${PROJECT_NAME} PRIVATE "AWS_BACKUPEXTERNAL_EXPORTS")
endif()

target_include_directories(${PROJECT_NAME} PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>)

target_link_libraries(${PROJECT_NAME} PRIVATE ${PLATFORM_DEP_LIBS} ${PROJECT_LIBS})


setup_install()

install (FILES ${AWS_BACKUP-EXTERNAL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/backup-external)
install (FILES ${AWS_BACKUP-EXTERNAL_MODEL_HEADERS} DESTINATION ${INCLUDE_DIRECTORY}/aws/backup-external/model)

do_packaging()


