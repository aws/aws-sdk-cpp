# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

include(CMakePackageConfigHelpers)

configure_package_config_file("${AWSSDK_SOURCE_DIR}/cmake/AWSSDKConfig.cmake.in"
        "${AWSSDK_BINARY_DIR}/AWSSDK/AWSSDKConfig.cmake"
        INSTALL_DESTINATION ${AWSSDK_CMAKE_INSTALL_DIR}
        PATH_VARS CMAKE_INSTALL_INCLUDEDIR CMAKE_INSTALL_BINDIR)
write_basic_package_version_file("${AWSSDK_BINARY_DIR}/AWSSDK/AWSSDKConfigVersion.cmake"
        VERSION ${AWSSDK_VERSION}
        COMPATIBILITY SameMinorVersion)
install(FILES
        "${AWSSDK_BINARY_DIR}/AWSSDK/AWSSDKConfig.cmake"
        "${AWSSDK_BINARY_DIR}/AWSSDK/AWSSDKConfigVersion.cmake"
        DESTINATION ${AWSSDK_CMAKE_INSTALL_DIR})
