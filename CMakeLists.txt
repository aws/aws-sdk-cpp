# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

cmake_minimum_required(VERSION 3.17)
if (POLICY CMP0135)
    cmake_policy(SET CMP0135 NEW)
endif ()

file(STRINGS "${CMAKE_CURRENT_SOURCE_DIR}/VERSION" AWSSDK_VERSION LIMIT_COUNT 1)

project(AWSSDK
        VERSION ${AWSSDK_VERSION}
        DESCRIPTION "The AWS SDK for C++"
        HOMEPAGE_URL "https://docs.aws.amazon.com/sdk-for-cpp"
        LANGUAGES C CXX)

if (CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    set(AWSSDK_IS_TOP_LEVEL ON)
else ()
    set(AWSSDK_IS_TOP_LEVEL OFF)
endif ()

if (AWSSDK_IS_TOP_LEVEL)
    include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/removed_options.cmake")
endif ()

set(BUILD_ONLY "${BUILD_ONLY}" CACHE STRING "Semicolon-separated list of the clients to build, for example s3;dynamodb. Empty builds every client.")
option(BUILD_DEPS "Download and build the dependencies CMake doesn't find installed. Turn it off to use only installed ones." ON)
option(AWSSDK_INSTALL "Install the SDK, with the CRT and zlib it builds. A project that embeds the SDK can turn it off." ON)
option(USE_CRT_HTTP_CLIENT "Send requests through the CRT HTTP client. Turn it off to build libcurl or WinHTTP instead." ON)
option(CUSTOM_MEMORY_MANAGEMENT "Route SDK allocations through Aws::Malloc and Aws::Free. This changes the SDK's ABI." OFF)
option(BUILD_OPTEL "Build the OpenTelemetry implementation of tracing." OFF)
option(ENABLE_SCHEMA_FUZZ_TESTS "Build the FuzzTest fuzz tests for schema serde (Linux and Clang, static libraries). The SDK's own tests aren't built, whatever BUILD_TESTING says." OFF)

if (NOT DEFINED CMAKE_CXX_STANDARD)
    set(CMAKE_CXX_STANDARD 17)
endif ()
if (CMAKE_CXX_STANDARD EQUAL 98 OR CMAKE_CXX_STANDARD LESS 17)
    message(FATAL_ERROR "The AWS SDK for C++ requires C++17 or later, and CMAKE_CXX_STANDARD is ${CMAKE_CXX_STANDARD}.")
endif ()
set(CMAKE_CXX_STANDARD_REQUIRED ON)
if (NOT DEFINED CMAKE_CXX_EXTENSIONS)
    set(CMAKE_CXX_EXTENSIONS OFF)
endif ()

get_property(AWSSDK_IS_MULTI_CONFIG GLOBAL PROPERTY GENERATOR_IS_MULTI_CONFIG)
if (AWSSDK_IS_TOP_LEVEL AND NOT AWSSDK_IS_MULTI_CONFIG AND NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE "Release" CACHE STRING "Choose the type of build." FORCE)
endif ()

if (DEFINED CMAKE_UNITY_BUILD)
    set(AWSSDK_UNITY_BUILD ${CMAKE_UNITY_BUILD})
else ()
    set(AWSSDK_UNITY_BUILD ON)
endif ()
if (DEFINED CMAKE_UNITY_BUILD_BATCH_SIZE)
    set(AWSSDK_UNITY_BUILD_BATCH_SIZE ${CMAKE_UNITY_BUILD_BATCH_SIZE})
else ()
    set(AWSSDK_UNITY_BUILD_BATCH_SIZE 500)
endif ()
if (BUILD_SHARED_LIBS)
    set(AWSSDK_SHARED_LIBS ON)
else ()
    set(AWSSDK_SHARED_LIBS OFF)
endif ()
if (NOT DEFINED CMAKE_POSITION_INDEPENDENT_CODE)
    set(CMAKE_POSITION_INDEPENDENT_CODE ON)
endif ()
if (NOT CMAKE_SYSTEM_NAME STREQUAL "AIX")
    set(CMAKE_CXX_USE_RESPONSE_FILE_FOR_OBJECTS 1)
    set(CMAKE_CXX_USE_RESPONSE_FILE_FOR_INCLUDES 1)
    set(CMAKE_CXX_RESPONSE_FILE_LINK_FLAG "@")
endif ()

include(GNUInstallDirs)
if (MSVC AND NOT DEFINED CMAKE_RUNTIME_OUTPUT_DIRECTORY)
    set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${AWSSDK_BINARY_DIR}/bin")
endif ()
if (NOT DEFINED CMAKE_INSTALL_RPATH)
    if (APPLE)
        set(CMAKE_INSTALL_RPATH "@loader_path")
    elseif (UNIX)
        set(CMAKE_INSTALL_RPATH "$ORIGIN")
    endif ()
endif ()

set(AWSSDK_BUILD_TESTS OFF)
if (AWSSDK_IS_TOP_LEVEL AND NOT ENABLE_SCHEMA_FUZZ_TESTS)
    option(BUILD_TESTING "Build the SDK's tests." OFF)
    include(CTest)
    set(AWSSDK_BUILD_TESTS ${BUILD_TESTING})
endif ()

if (ENABLE_SCHEMA_FUZZ_TESTS)
    include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/schema_fuzz_tests.cmake")
    setup_schema_fuzz_tests()
endif ()

include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/compiler_settings.cmake")
include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/dependencies.cmake")
include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/utilities.cmake")
include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/sdks.cmake")

add_sdks()

if (AWSSDK_BUILD_TESTS)
    include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/tests.cmake")
    add_sdk_tests()
endif ()

if (ENABLE_SCHEMA_FUZZ_TESTS)
    add_schema_fuzz_tests()
endif ()

if (AWSSDK_INSTALL)
    include("${CMAKE_CURRENT_SOURCE_DIR}/cmake/packaging.cmake")
    aws_sdk_install_pkg_config_files()
endif ()

if (AWSSDK_IS_TOP_LEVEL AND NOT TARGET uninstall)
    add_custom_target(uninstall "${CMAKE_COMMAND}" -P "${CMAKE_CURRENT_SOURCE_DIR}/cmake/make_uninstall.cmake")
endif ()
