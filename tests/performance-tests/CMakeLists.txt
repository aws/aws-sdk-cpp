# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_skip_unless_built(AWS::s3 AWS::dynamodb)

aws_sdk_find_or_fetch_cxxopts()

function(add_service_test SERVICE)
    string(TOLOWER ${SERVICE} SERVICE_LOWER)
    set(target ${SERVICE_LOWER}-performance-test)
    add_executable(${target}
            src/services/${SERVICE_LOWER}/main.cpp
            src/reporting/JsonReportingMetrics.cpp
            src/services/${SERVICE_LOWER}/${SERVICE}PerformanceTest.cpp
            src/services/${SERVICE_LOWER}/${SERVICE}TestConfig.cpp
    )
    target_include_directories(${target} PRIVATE include)
    target_link_libraries(${target} PRIVATE AWS::${SERVICE_LOWER} cxxopts::cxxopts)
    aws_sdk_set_target_defaults(${target})
    if (NOT MSVC)
        target_compile_options(${target} PRIVATE -fexceptions)
    endif ()
endfunction()

add_service_test(S3)
add_service_test(DynamoDB)
