#!/bin/bash
# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.

# This script is an example of how to build the SDK (debugging information and address sanitizer enabled for Debug builds)
# Directories created and files are prefixed with PREFIX_DIR argument
# A clone of aws-sdk-cpp is expected to be in ${PREFIX_DIR}/aws-sdk-cpp
# Platform: Amazon Linux 2

set -e

if [ "$#" -lt 1 ] || [ "$#" -gt 2 ]; then
  echo "Usage: ${0} PREFIX_DIR [BUILD_TYPE]"
  echo "BUILD_TYPE defaults to Debug if not provided"
  exit 1
fi
PREFIX_DIR="$1"
BUILD_TYPE="${2:-Debug}"

mkdir "${PREFIX_DIR}/al2-build"
mkdir "${PREFIX_DIR}/al2-install"
cd "${PREFIX_DIR}/al2-build"
CMAKE_ARGS=(-GNinja ../aws-sdk-cpp -DCMAKE_BUILD_TYPE="$BUILD_TYPE" -DCMAKE_INSTALL_PREFIX="${PREFIX_DIR}/al2-install" -DBUILD_SHARED_LIBS=ON -DBUILD_TESTING=ON)
if [ "$BUILD_TYPE" = "Debug" ]; then
  CMAKE_ARGS+=(-DCMAKE_CXX_FLAGS="-ggdb -fsanitize=address -Werror")
else
  CMAKE_ARGS+=(-DCMAKE_CXX_FLAGS=-Werror)
fi
cmake "${CMAKE_ARGS[@]}"
ninja-build -j $(grep -c ^processor /proc/cpuinfo)
ctest -L unit --output-on-failure
ninja-build install

# Clean up temp build files, however leave built integration tests as they have no install target
rm -rf "${PREFIX_DIR}/al2-build/AWSSDK/"
rm -rf "${PREFIX_DIR}/al2-build/CMakeFiles/"
rm -rf "${PREFIX_DIR}"/al2-build/_deps/aws-crt-cpp-*
find "${PREFIX_DIR}/al2-build/generated/" -mindepth 1 -maxdepth 1 ! -name "smoke-tests" ! -name "protocol-tests" -exec rm -rf {} +
rm -rf "${PREFIX_DIR}/al2-build/lib/"
rm -rf "${PREFIX_DIR}/al2-build/src/"
