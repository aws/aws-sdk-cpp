# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

if (WIN32)
    set(PLATFORM_WINDOWS ON)
    set(USE_WINDOWS_DLL_SEMANTICS ON)
elseif (ANDROID)
    set(PLATFORM_ANDROID ON)
elseif (APPLE)
    set(PLATFORM_APPLE ON)
elseif (UNIX)
    set(PLATFORM_LINUX ON)
else ()
    message(FATAL_ERROR "The AWS SDK for C++ doesn't support ${CMAKE_SYSTEM_NAME}.")
endif ()

if (MSVC AND NOT BUILD_SHARED_LIBS)
    foreach (flags IN ITEMS CMAKE_C_FLAGS_DEBUG CMAKE_CXX_FLAGS_DEBUG CMAKE_C_FLAGS_RELWITHDEBINFO CMAKE_CXX_FLAGS_RELWITHDEBINFO)
        string(REPLACE "/Zi" "/Z7" ${flags} "${${flags}}")
    endforeach ()
endif ()

#[[
Applies the compile settings that every SDK library, test and tool shares: warnings, no exceptions and the platform
definition. It turns unity builds off, since only SDK component libraries build that way.
]]
function(aws_sdk_set_target_defaults target)
    set_target_properties(${target} PROPERTIES UNITY_BUILD OFF)
    if (NOT DEFINED CMAKE_COMPILE_WARNING_AS_ERROR OR CMAKE_COMPILE_WARNING_AS_ERROR)
        set_target_properties(${target} PROPERTIES COMPILE_WARNING_AS_ERROR ON)
    endif ()

    if (MSVC)
        target_compile_options(${target} PRIVATE /MP /bigobj /utf-8 /W4)
    else ()
        target_compile_options(${target} PRIVATE -fno-exceptions -Wall -Wextra -pedantic)
        if (MINGW)
            target_compile_definitions(${target} PRIVATE __USE_MINGW_ANSI_STDIO=1)
        endif ()
    endif ()

    if (PLATFORM_WINDOWS)
        target_compile_definitions(${target} PRIVATE PLATFORM_WINDOWS)
    elseif (PLATFORM_ANDROID)
        target_compile_definitions(${target} PRIVATE PLATFORM_ANDROID DISABLE_HOME_DIR_REDIRECT)
    elseif (PLATFORM_APPLE)
        target_compile_definitions(${target} PRIVATE PLATFORM_APPLE)
    else ()
        target_compile_definitions(${target} PRIVATE PLATFORM_LINUX)
    endif ()
endfunction()

#[[
Builds an SDK component library as a unity build, unless CMAKE_UNITY_BUILD is OFF.
]]
function(aws_sdk_set_unity_build target)
    set_target_properties(${target} PROPERTIES
            UNITY_BUILD ${AWSSDK_UNITY_BUILD}
            UNITY_BUILD_BATCH_SIZE ${AWSSDK_UNITY_BUILD_BATCH_SIZE})
endfunction()
