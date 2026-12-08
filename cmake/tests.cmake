# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

#[[
Adds every test directory. Each test builds only when the SDK components it links are in the build, so tests never add
components to the build.
]]
function(add_sdk_tests)
    aws_sdk_find_or_fetch_gtest()
    add_subdirectory("${AWSSDK_SOURCE_DIR}/tests/testing-resources" "${AWSSDK_BINARY_DIR}/tests/testing-resources")

    file(GLOB test_dirs LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/tests/*")
    foreach (test_dir IN LISTS test_dirs)
        get_filename_component(test_name "${test_dir}" NAME)
        if (NOT test_name STREQUAL "testing-resources" AND NOT test_name STREQUAL "fuzz" AND EXISTS "${test_dir}/CMakeLists.txt")
            add_subdirectory("${test_dir}" "${AWSSDK_BINARY_DIR}/tests/${test_name}")
        endif ()
    endforeach ()

    foreach (sdk IN LISTS SDK_BUILD_LIST)
        set(gen_test_dir "${AWSSDK_SOURCE_DIR}/generated/tests/${sdk}-gen-tests")
        if (EXISTS "${gen_test_dir}/CMakeLists.txt")
            add_subdirectory("${gen_test_dir}" "${AWSSDK_BINARY_DIR}/generated/tests/${sdk}-gen-tests")
        endif ()
        set(smoke_test_dir "${AWSSDK_SOURCE_DIR}/generated/smoke-tests/${sdk}")
        if (EXISTS "${smoke_test_dir}/CMakeLists.txt")
            add_subdirectory("${smoke_test_dir}" "${AWSSDK_BINARY_DIR}/generated/smoke-tests/${sdk}")
        endif ()
    endforeach ()

    set(AWSSDK_INSTALL OFF)
    file(GLOB protocol_clients LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/generated/protocol-tests/test-clients/*")
    foreach (protocol_client IN LISTS protocol_clients)
        if (EXISTS "${protocol_client}/CMakeLists.txt")
            get_filename_component(client "${protocol_client}" NAME)
            add_subdirectory("${protocol_client}" "${AWSSDK_BINARY_DIR}/generated/protocol-tests/test-clients/${client}" EXCLUDE_FROM_ALL)
        endif ()
    endforeach ()
    file(GLOB protocol_test_dirs LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/generated/protocol-tests/tests/*/*")
    foreach (protocol_test_dir IN LISTS protocol_test_dirs)
        if (EXISTS "${protocol_test_dir}/CMakeLists.txt")
            file(RELATIVE_PATH protocol_test "${AWSSDK_SOURCE_DIR}" "${protocol_test_dir}")
            add_subdirectory("${protocol_test_dir}" "${AWSSDK_BINARY_DIR}/${protocol_test}")
        endif ()
    endforeach ()
endfunction()
