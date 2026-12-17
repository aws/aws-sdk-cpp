# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

#[[
Adds every test directory. Each test builds only when the SDK components it links are in the build, so tests never add
components to the build.
]]
function(add_sdk_tests)
    aws_sdk_find_or_fetch_gtest()
    aws_sdk_find_or_fetch_tinyxml2()
    _aws_sdk_add_test_dir("${AWSSDK_SOURCE_DIR}/tests/testing-resources")

    file(GLOB test_dirs LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/tests/*")
    list(FILTER test_dirs EXCLUDE REGEX "/tests/(testing-resources|fuzz)$")
    foreach (test_dir IN LISTS test_dirs)
        _aws_sdk_add_test_dir("${test_dir}")
    endforeach ()

    foreach (sdk IN LISTS SDK_BUILD_LIST)
        _aws_sdk_add_test_dir("${AWSSDK_SOURCE_DIR}/generated/tests/${sdk}-gen-tests")
        _aws_sdk_add_test_dir("${AWSSDK_SOURCE_DIR}/generated/smoke-tests/${sdk}")
    endforeach ()

    set(AWSSDK_INSTALL OFF)
    file(GLOB protocol_clients LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/generated/protocol-tests/test-clients/*")
    foreach (protocol_client IN LISTS protocol_clients)
        _aws_sdk_add_test_dir("${protocol_client}" EXCLUDE_FROM_ALL)
    endforeach ()
    file(GLOB protocol_test_dirs LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/generated/protocol-tests/tests/*/*")
    foreach (protocol_test_dir IN LISTS protocol_test_dirs)
        _aws_sdk_add_test_dir("${protocol_test_dir}")
    endforeach ()
endfunction()

#[[
Adds <dir> when it has a CMakeLists.txt, building it at the same path under the build tree. Extra arguments go to
add_subdirectory.
]]
function(_aws_sdk_add_test_dir dir)
    if (EXISTS "${dir}/CMakeLists.txt")
        file(RELATIVE_PATH relative_dir "${AWSSDK_SOURCE_DIR}" "${dir}")
        add_subdirectory("${dir}" "${AWSSDK_BINARY_DIR}/${relative_dir}" ${ARGN})
    endif ()
endfunction()
