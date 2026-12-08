# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

#[[
Returns true in out_var when every SDK component in the comma-separated deps list is in the build.
]]
function(_aws_sdk_deps_in_build deps out_var)
    set(${out_var} ON PARENT_SCOPE)
    string(REPLACE "," ";" deps "${deps}")
    foreach (dep IN LISTS deps)
        if (dep AND NOT dep IN_LIST SDK_BUILD_LIST)
            set(${out_var} OFF PARENT_SCOPE)
        endif ()
    endforeach ()
endfunction()

#[[
Adds every test whose SDK components are in the build: unit, integration, generated, smoke, protocol and
performance tests, and the benchmark.
]]
function(add_sdk_tests)
    aws_sdk_find_or_fetch_gtest()
    add_subdirectory("${AWSSDK_SOURCE_DIR}/tests/testing-resources" "${AWSSDK_BINARY_DIR}/tests/testing-resources")

    foreach (sdk IN LISTS SDK_BUILD_LIST)
        get_test_projects_for_service(${sdk} test_projects)
        if (NOT test_projects)
            continue()
        endif ()
        get_dependencies_for_test(${sdk} test_deps)
        _aws_sdk_deps_in_build("${test_deps}" deps_present)
        if (NOT deps_present)
            message(STATUS "Skipping the ${sdk} tests, which need ${test_deps}")
            continue()
        endif ()
        string(REPLACE "," ";" test_projects "${test_projects}")
        foreach (test_project IN LISTS test_projects)
            if (test_project)
                add_subdirectory("${AWSSDK_SOURCE_DIR}/${test_project}" "${AWSSDK_BINARY_DIR}/${test_project}")
            endif ()
        endforeach ()
    endforeach ()

    file(GLOB smoke_test_dirs LIST_DIRECTORIES true "${AWSSDK_SOURCE_DIR}/generated/smoke-tests/*")
    foreach (smoke_test_dir IN LISTS smoke_test_dirs)
        get_filename_component(sdk "${smoke_test_dir}" NAME)
        if (sdk IN_LIST SDK_BUILD_LIST AND EXISTS "${smoke_test_dir}/CMakeLists.txt")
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

    _aws_sdk_deps_in_build("sts,iam,cognito-identity" deps_present)
    if (deps_present)
        add_subdirectory("${AWSSDK_SOURCE_DIR}/tests/aws-cpp-sdk-core-integration-tests" "${AWSSDK_BINARY_DIR}/tests/aws-cpp-sdk-core-integration-tests")
    endif ()
    _aws_sdk_deps_in_build("s3,dynamodb" deps_present)
    if (deps_present)
        add_subdirectory("${AWSSDK_SOURCE_DIR}/tests/performance-tests" "${AWSSDK_BINARY_DIR}/tests/performance-tests")
    endif ()
    _aws_sdk_deps_in_build("s3,s3-crt,monitoring" deps_present)
    if (deps_present)
        add_subdirectory("${AWSSDK_SOURCE_DIR}/tests/benchmark" "${AWSSDK_BINARY_DIR}/tests/benchmark")
    endif ()
endfunction()
