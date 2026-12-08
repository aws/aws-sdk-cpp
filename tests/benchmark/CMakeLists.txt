# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

aws_sdk_skip_unless_built(AWS::s3 AWS::s3-crt AWS::monitoring)

add_executable(benchmark benchmark.cpp
        src/Configuration.cpp
        src/TestDelegator.cpp
        src/service/S3PutObject.cpp
        src/service/S3GetObject.cpp
        src/service/S3Utils.cpp
        src/metric/Metrics.cpp
        src/metric/PrintEmbeddedCloudWatchMetrics.cpp
        src/metric/CloudWatchMetrics.cpp)
target_include_directories(benchmark PRIVATE include)
target_compile_definitions(benchmark PRIVATE AWS_SDK_BENCHMARK_USE_CRT)
target_link_libraries(benchmark PRIVATE AWS::s3 AWS::s3-crt AWS::monitoring)
aws_sdk_set_target_defaults(benchmark)

if (BUILD_OPTEL)
    find_package(Protobuf QUIET)
    find_package(CURL QUIET)
    find_package(nlohmann_json QUIET)
    if (Protobuf_FOUND AND CURL_FOUND AND nlohmann_json_FOUND)
        target_compile_definitions(benchmark PRIVATE USE_OTLP)
        target_include_directories(benchmark PRIVATE ${OPENTELEMETRY_CPP_INCLUDE_DIRS})
        target_link_libraries(benchmark PRIVATE ${OPENTELEMETRY_CPP_LIBRARIES} ${Protobuf_LIBRARIES})
    else ()
        message(STATUS "Building the benchmark without OTLP export, which needs Protobuf, CURL and nlohmann_json")
    endif ()
endif ()
