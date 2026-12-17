# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#
# Downloads the CRT the SDK pins, with the libraries it builds, for a build with no network:
#     cmake -P prefetch_crt_dependency.cmake <dir>
# Then configure the SDK with -DFETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP=<dir>.

cmake_minimum_required(VERSION 3.17)

if (NOT CMAKE_ARGC EQUAL 4)
    message(FATAL_ERROR "Usage: cmake -P prefetch_crt_dependency.cmake <dir>")
endif ()
include("${CMAKE_CURRENT_LIST_DIR}/cmake/crt.cmake")

get_filename_component(dir "${CMAKE_ARGV3}" ABSOLUTE)
file(GLOB existing "${dir}/*")
if (existing)
    message(FATAL_ERROR "${dir} already exists and isn't empty. Remove it or pass another folder.")
endif ()
aws_sdk_download_crt("${dir}")
message("aws-crt-cpp ${AWSSDK_CRT_VERSION} is in ${dir}. Configure the SDK with:\n"
        "    -DFETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP=${dir}")
