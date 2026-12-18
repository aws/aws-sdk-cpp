# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

include(CMakePackageConfigHelpers)

set(AWSSDK_CMAKE_INSTALL_DIR "${CMAKE_INSTALL_LIBDIR}/cmake/AWSSDK")

#[[
Installs an SDK library and writes the component file that AWSSDKConfig.cmake loads for find_package(AWSSDK
COMPONENTS <name>), plus a <target> package that 1.11 projects find with find_package(<target>). DEPENDS names the SDK
components the library links publicly. PREAMBLE is CMake code the component file runs before it loads the library's
targets, such as find_dependency() calls.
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
            DESTINATION ${AWSSDK_CMAKE_INSTALL_DIR})

    set(component "")
    if (ARG_PREAMBLE)
        string(APPEND component "${ARG_PREAMBLE}\n")
    endif ()
    foreach (dep IN LISTS ARG_DEPENDS)
        string(APPEND component "_awssdk_load_component(${dep})\n")
    endforeach ()
    string(APPEND component "include(\"\${CMAKE_CURRENT_LIST_DIR}/${name}-targets.cmake\")\n")
    file(WRITE "${AWSSDK_BINARY_DIR}/AWSSDK/${name}-component.cmake" "${component}")
    install(FILES "${AWSSDK_BINARY_DIR}/AWSSDK/${name}-component.cmake"
            DESTINATION ${AWSSDK_CMAKE_INSTALL_DIR})

    set(package_dir "${AWSSDK_BINARY_DIR}/packages/${target}")
    file(WRITE "${package_dir}/${target}-config.cmake"
            "include(CMakeFindDependencyMacro)\n"
            "find_dependency(AWSSDK CONFIG COMPONENTS ${name} HINTS \"\${CMAKE_CURRENT_LIST_DIR}/../AWSSDK\")\n"
            "set(${target}_FOUND TRUE)\n")
    write_basic_package_version_file("${package_dir}/${target}-config-version.cmake"
            VERSION ${AWSSDK_VERSION} COMPATIBILITY SameMinorVersion)
    install(FILES "${package_dir}/${target}-config.cmake" "${package_dir}/${target}-config-version.cmake"
            DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/${target})

    set_target_properties(${target} PROPERTIES AWSSDK_PKG_CONFIG_DEPENDS "${ARG_DEPENDS}")
    set_property(GLOBAL APPEND PROPERTY AWSSDK_PKG_CONFIG_TARGETS ${target})
    if (BUILD_SHARED_LIBS AND MSVC)
        install(FILES $<TARGET_PDB_FILE:${target}> DESTINATION ${CMAKE_INSTALL_BINDIR} OPTIONAL)
    endif ()
endfunction()

#[[
Installs a .pc file for every SDK library that aws_sdk_install_library installed. It runs once every library and
everything it links is defined, so the files list it all.
]]
function(aws_sdk_install_pkg_config_files)
    get_property(targets GLOBAL PROPERTY AWSSDK_PKG_CONFIG_TARGETS)
    foreach (target IN LISTS targets)
        _aws_sdk_install_pkg_config(${target})
    endforeach ()
endfunction()

#[[
Installs <target>.pc, so a build without CMake gets what find_package(AWSSDK) gives a CMake build: include paths, the
SDK's compile definitions, and every library to link. Paths are relative to the .pc file, so the install can move. The
SDK components the library links publicly become Requires.
]]
function(_aws_sdk_install_pkg_config target)
    get_property(depends TARGET ${target} PROPERTY AWSSDK_PKG_CONFIG_DEPENDS)
    file(RELATIVE_PATH PKG_PREFIX "${CMAKE_INSTALL_FULL_LIBDIR}/pkgconfig" "${CMAKE_INSTALL_PREFIX}")
    file(RELATIVE_PATH PKG_LIBDIR "${CMAKE_INSTALL_PREFIX}" "${CMAKE_INSTALL_FULL_LIBDIR}")
    file(RELATIVE_PATH PKG_INCLUDEDIR "${CMAKE_INSTALL_PREFIX}" "${CMAKE_INSTALL_FULL_INCLUDEDIR}")
    set(PKG_NAME ${target})
    get_target_property(PKG_DESCRIPTION ${target} AWSSDK_DESCRIPTION)
    list(TRANSFORM depends PREPEND "aws-cpp-sdk-" OUTPUT_VARIABLE PKG_REQUIRES)
    string(REPLACE ";" " " PKG_REQUIRES "${PKG_REQUIRES}")

    set(libs "")
    set(cflags "")
    get_target_property(deps ${target} INTERFACE_LINK_LIBRARIES)
    foreach (dep IN LISTS deps)
        _aws_sdk_pc_walk("${dep}" OFF libs cflags)
    endforeach ()
    list(REVERSE libs)
    list(REMOVE_DUPLICATES libs)
    list(REVERSE libs)
    list(REMOVE_DUPLICATES cflags)
    if (target STREQUAL "aws-cpp-sdk-core")
        list(APPEND cflags "-D$<JOIN:$<TARGET_PROPERTY:${target},INTERFACE_COMPILE_DEFINITIONS>, -D>")
    endif ()
    string(REPLACE ";" " " PKG_LIBS "${libs}")
    string(REPLACE ";" " " PKG_CFLAGS "${cflags}")

    configure_file("${AWSSDK_SOURCE_DIR}/cmake/aws-sdk-library.pc.in" "${CMAKE_CURRENT_BINARY_DIR}/${target}.pc.in" @ONLY)
    file(GENERATE OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/${target}-$<CONFIG>.pc"
            INPUT "${CMAKE_CURRENT_BINARY_DIR}/${target}.pc.in")
    install(FILES "${CMAKE_CURRENT_BINARY_DIR}/${target}-$<CONFIG>.pc"
            DESTINATION ${CMAKE_INSTALL_LIBDIR}/pkgconfig
            RENAME ${target}.pc)
endfunction()

#[[
Appends to the list <libs_var> the link flags a consumer of the link item <item> needs, walking INTERFACE_LINK_LIBRARIES
the way CMake does for a consumer, and to <cflags_var> the include paths of installed dependencies, except below a
LINK_ONLY link, as in CMake. SDK libraries end the walk, because their own .pc files list them. An item named like a
target that isn't one here is aws-lc's crypto, which only the CRT's directory sees and which the SDK installs next to
itself. <link_only> is ON when the walk is already below a LINK_ONLY link.
]]
function(_aws_sdk_pc_walk item link_only libs_var cflags_var)
    set(libs "${${libs_var}}")
    set(cflags "${${cflags_var}}")
    if (item MATCHES "^\\$<LINK_ONLY:(.*)>$")
        set(item "${CMAKE_MATCH_1}")
        set(link_only ON)
    endif ()
    if (TARGET "${item}")
        get_target_property(type "${item}" TYPE)
        get_target_property(imported "${item}" IMPORTED)
        if (NOT type STREQUAL "INTERFACE_LIBRARY")
            get_target_property(sdk "${item}" AWSSDK_DESCRIPTION)
            if (sdk)
                return()
            elseif (imported)
                list(APPEND libs "$<TARGET_LINKER_FILE:${item}>")
                get_target_property(includes "${item}" INTERFACE_INCLUDE_DIRECTORIES)
                if (includes AND NOT link_only)
                    list(TRANSFORM includes PREPEND "-I")
                    list(APPEND cflags ${includes})
                endif ()
            else ()
                list(APPEND libs "-l$<TARGET_LINKER_FILE_BASE_NAME:${item}>")
            endif ()
        endif ()
        get_target_property(deps "${item}" INTERFACE_LINK_LIBRARIES)
        if (deps)
            foreach (dep IN LISTS deps)
                _aws_sdk_pc_walk("${dep}" "${link_only}" libs cflags)
            endforeach ()
        endif ()
    elseif (item MATCHES "::([^:]+)$")
        list(APPEND libs "-l${CMAKE_MATCH_1}")
    elseif (item MATCHES "/([^/]+)\\.framework/?$")
        list(APPEND libs "-framework ${CMAKE_MATCH_1}")
    elseif (item MATCHES "^[-/]")
        list(APPEND libs "${item}")
    else ()
        list(APPEND libs "-l${item}")
    endif ()
    set(${libs_var} "${libs}" PARENT_SCOPE)
    set(${cflags_var} "${cflags}" PARENT_SCOPE)
endfunction()

#[[
Defines the library for one SDK client or high-level component, named aws-cpp-sdk-<name> and linked as AWS::<name>.
It compiles source/**.cpp, or SOURCES when given, puts include/ on its public include path and installs everything
under include/ except internal/ directories. DEPENDS names the SDK components it links publicly, beyond core.
EXPORT_DEFINE is the macro the library's headers check when building a Windows DLL, such as AWS_S3_EXPORTS.
NO_UNITY_BUILD compiles each source file on its own.
]]
function(aws_sdk_library name)
    cmake_parse_arguments(ARG "NO_UNITY_BUILD" "DESCRIPTION;EXPORT_DEFINE" "DEPENDS;SOURCES" ${ARGN})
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
    if (NOT ARG_NO_UNITY_BUILD)
        aws_sdk_set_unity_build(${target})
    endif ()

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
Defines a test executable and registers it with ctest under LABELS, which defaults to unit. An integration test times
out after 20 minutes. SOURCES defaults to the .cpp files in the current directory. LINK lists the libraries the test
needs besides testing-resources. When an SDK component in LINK isn't in the build, the rest of the calling
CMakeLists.txt is skipped. In a shared MSVC build, the test delay-loads the DLLs of core and of the SDK components
DELAYLOAD names.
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
    cmake_parse_arguments(ARG "" "" "SOURCES;LINK;LABELS;DELAYLOAD" ${ARGN})
    if (NOT ARG_SOURCES)
        file(GLOB ARG_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")
    endif ()
    if (NOT ARG_LABELS)
        set(ARG_LABELS unit)
    endif ()

    add_executable(${name} ${ARG_SOURCES})
    target_link_libraries(${name} PRIVATE testing-resources ${ARG_LINK})
    aws_sdk_set_target_defaults(${name})
    if (ARG_DELAYLOAD AND MSVC AND BUILD_SHARED_LIBS)
        list(APPEND ARG_DELAYLOAD core)
        list(TRANSFORM ARG_DELAYLOAD PREPEND "/DELAYLOAD:aws-cpp-sdk-")
        list(TRANSFORM ARG_DELAYLOAD APPEND ".dll")
        target_link_options(${name} PRIVATE ${ARG_DELAYLOAD})
        target_link_libraries(${name} PRIVATE delayimp.lib)
    endif ()

    add_test(NAME ${name} COMMAND ${name})
    set_tests_properties(${name} PROPERTIES LABELS "${ARG_LABELS}")
    if ("integration" IN_LIST ARG_LABELS)
        set_tests_properties(${name} PROPERTIES TIMEOUT 1200)
    endif ()
endfunction()
