# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

include("${CMAKE_CURRENT_LIST_DIR}/sdksCommon.cmake")

#[[
Sets out_var to the source directory of an SDK component, relative to the SDK root.
]]
function(aws_sdk_component_dir sdk out_var)
    if (sdk STREQUAL "core" OR sdk IN_LIST HIGH_LEVEL_SDK_LIST)
        set(${out_var} "src/aws-cpp-sdk-${sdk}" PARENT_SCOPE)
    else ()
        set(${out_var} "generated/src/aws-cpp-sdk-${sdk}" PARENT_SCOPE)
    endif ()
endfunction()

if (BUILD_ONLY)
    set(SDK_BUILD_LIST core ${BUILD_ONLY})
    foreach (sdk IN LISTS BUILD_ONLY)
        get_dependencies_for_sdk(${sdk} sdk_deps)
        string(REPLACE "," ";" sdk_deps "${sdk_deps}")
        list(APPEND SDK_BUILD_LIST ${sdk_deps})
    endforeach ()
    list(REMOVE_DUPLICATES SDK_BUILD_LIST)
    foreach (sdk IN LISTS SDK_BUILD_LIST)
        aws_sdk_component_dir(${sdk} sdk_dir)
        if (NOT IS_DIRECTORY "${AWSSDK_SOURCE_DIR}/${sdk_dir}")
            message(FATAL_ERROR "${sdk} is in the build, but ${sdk_dir} doesn't exist.")
        endif ()
    endforeach ()
else ()
    set(SDK_BUILD_LIST core ${GENERATED_SERVICE_LIST} ${HIGH_LEVEL_SDK_LIST})
endif ()

#[[
Adds core first, then the generated clients, then the high-level libraries, so each library's dependencies exist before
it does.
]]
function(add_sdks)
    set(ordered core)
    foreach (sdk IN LISTS SDK_BUILD_LIST)
        if (NOT sdk STREQUAL "core" AND NOT sdk IN_LIST HIGH_LEVEL_SDK_LIST)
            list(APPEND ordered ${sdk})
        endif ()
    endforeach ()
    foreach (sdk IN LISTS HIGH_LEVEL_SDK_LIST)
        if (sdk IN_LIST SDK_BUILD_LIST)
            list(APPEND ordered ${sdk})
        endif ()
    endforeach ()

    foreach (sdk IN LISTS ordered)
        aws_sdk_component_dir(${sdk} sdk_dir)
        add_subdirectory("${AWSSDK_SOURCE_DIR}/${sdk_dir}" "${AWSSDK_BINARY_DIR}/${sdk_dir}")
    endforeach ()
    list(LENGTH ordered count)
    message(STATUS "Building ${count} SDK components")
endfunction()
