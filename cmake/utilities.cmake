# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

set(AWSSDK_CMAKE_INSTALL_DIR "${CMAKE_INSTALL_LIBDIR}/cmake/AWSSDK")
set(AWSSDK_INSTALL ON)

#[[
Installs an SDK library and writes the component file that AWSSDKConfig.cmake loads for find_package(AWSSDK
COMPONENTS <name>). DEPENDS names the SDK components the library links publicly. PREAMBLE is CMake code the component
file runs before it loads the library's targets, such as find_dependency() calls.
]]
function(aws_sdk_install_library target name)
    cmake_parse_arguments(ARG "" "PREAMBLE" "DEPENDS" ${ARGN})

    install(TARGETS ${target}
            EXPORT ${target}-targets
            ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
            LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
            RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})
    install(EXPORT ${target}-targets
            NAMESPACE AWS::
            FILE ${name}-targets.cmake
            DESTINATION ${AWSSDK_CMAKE_INSTALL_DIR}/${name})

    set(component "")
    if (ARG_PREAMBLE)
        string(APPEND component "${ARG_PREAMBLE}\n")
    endif ()
    foreach (dep IN LISTS ARG_DEPENDS)
        string(APPEND component "_awssdk_load_component(${dep})\n")
    endforeach ()
    string(APPEND component "include(\"\${CMAKE_CURRENT_LIST_DIR}/${name}-targets.cmake\")\n")
    file(WRITE "${AWSSDK_BINARY_DIR}/AWSSDK/${name}/${name}-component.cmake" "${component}")
    install(FILES "${AWSSDK_BINARY_DIR}/AWSSDK/${name}/${name}-component.cmake"
            DESTINATION ${AWSSDK_CMAKE_INSTALL_DIR}/${name})

    if (BUILD_SHARED_LIBS)
        set(PKG_NAME ${target})
        get_target_property(PKG_DESCRIPTION ${target} AWSSDK_DESCRIPTION)
        set(PKG_REQUIRES "")
        foreach (dep IN LISTS ARG_DEPENDS)
            string(APPEND PKG_REQUIRES " aws-cpp-sdk-${dep}")
        endforeach ()
        configure_file("${AWSSDK_SOURCE_DIR}/cmake/aws-sdk-library.pc.in" "${CMAKE_CURRENT_BINARY_DIR}/${target}.pc" @ONLY)
        install(FILES "${CMAKE_CURRENT_BINARY_DIR}/${target}.pc" DESTINATION ${CMAKE_INSTALL_LIBDIR}/pkgconfig)
        if (MSVC)
            install(FILES $<TARGET_PDB_FILE:${target}> DESTINATION ${CMAKE_INSTALL_BINDIR} OPTIONAL)
        endif ()
    endif ()
endfunction()

#[[
Defines the library for one SDK client or high-level component, named aws-cpp-sdk-<name> and linked as AWS::<name>.
It compiles source/**.cpp, or SOURCES when given, puts include/ on its public include path and installs everything
under include/ except internal/ directories. DEPENDS names the SDK components it links publicly, beyond core.
EXPORT_DEFINE is the macro the library's headers check when building a Windows DLL, such as AWS_S3_EXPORTS.
]]
function(aws_sdk_library name)
    cmake_parse_arguments(ARG "" "DESCRIPTION;EXPORT_DEFINE" "DEPENDS;SOURCES" ${ARGN})
    set(target aws-cpp-sdk-${name})

    file(GLOB_RECURSE headers "${CMAKE_CURRENT_SOURCE_DIR}/include/*.h")
    if (ARG_SOURCES)
        set(sources ${ARG_SOURCES})
    else ()
        file(GLOB_RECURSE sources "${CMAKE_CURRENT_SOURCE_DIR}/source/*.cpp")
    endif ()
    add_library(${target} ${headers} ${sources})
    add_library(AWS::${name} ALIAS ${target})
    set_target_properties(${target} PROPERTIES EXPORT_NAME ${name} AWSSDK_DESCRIPTION "${ARG_DESCRIPTION}")

    target_include_directories(${target} PUBLIC
            $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
            $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
    set(deps ${ARG_DEPENDS})
    list(REMOVE_ITEM deps core)
    list(APPEND deps core)
    foreach (dep IN LISTS deps)
        target_link_libraries(${target} PUBLIC AWS::${dep})
    endforeach ()
    if (ARG_EXPORT_DEFINE AND USE_WINDOWS_DLL_SEMANTICS AND BUILD_SHARED_LIBS)
        target_compile_definitions(${target} PRIVATE ${ARG_EXPORT_DEFINE})
    endif ()
    aws_sdk_set_target_defaults(${target})
    aws_sdk_set_unity_build(${target})

    if (AWSSDK_INSTALL)
        aws_sdk_install_library(${target} ${name} DEPENDS ${deps})
        install(DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/include/"
                DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}
                FILES_MATCHING PATTERN "*.h"
                PATTERN "internal" EXCLUDE)
    endif ()
endfunction()

#[[
Ends the calling CMakeLists.txt early, so the directory adds nothing, unless every AWS::<name> among the arguments is
in the build. Other arguments are ignored, so a test's LINK list can be passed as is.
]]
macro(aws_sdk_skip_unless_built)
    foreach (_aws_sdk_required ${ARGN})
        if (_aws_sdk_required MATCHES "^AWS::" AND NOT TARGET ${_aws_sdk_required})
            message(VERBOSE "Skipping ${CMAKE_CURRENT_SOURCE_DIR}, which needs ${_aws_sdk_required}")
            return()
        endif ()
    endforeach ()
endmacro()

#[[
Defines a test executable and registers it with ctest under LABELS, which defaults to unit. SOURCES defaults to the
.cpp files in the current directory. LINK lists the libraries the test needs besides testing-resources. When an SDK
component in LINK isn't in the build, the rest of the calling CMakeLists.txt is skipped.
]]
macro(aws_sdk_test name)
    cmake_parse_arguments(_AWS_SDK_TEST "" "" "LINK" ${ARGN})
    aws_sdk_skip_unless_built(${_AWS_SDK_TEST_LINK})
    _aws_sdk_add_test(${name} ${ARGN})
endmacro()

#[[
Creates the test aws_sdk_test() describes.
]]
function(_aws_sdk_add_test name)
    cmake_parse_arguments(ARG "" "WORKING_DIRECTORY" "SOURCES;LINK;LABELS" ${ARGN})
    if (NOT ARG_SOURCES)
        file(GLOB ARG_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
    endif ()
    if (NOT ARG_LABELS)
        set(ARG_LABELS unit)
    endif ()
    if (NOT ARG_WORKING_DIRECTORY)
        set(ARG_WORKING_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}")
    endif ()

    add_executable(${name} ${ARG_SOURCES})
    target_link_libraries(${name} PRIVATE testing-resources ${ARG_LINK})
    aws_sdk_set_target_defaults(${name})

    add_test(NAME ${name} COMMAND ${name} WORKING_DIRECTORY ${ARG_WORKING_DIRECTORY})
    set_tests_properties(${name} PROPERTIES LABELS "${ARG_LABELS}")
endfunction()
