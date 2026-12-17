# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

set(_AWSSDK_TESTS_REPLACEMENT "BUILD_TESTING, which builds every test, and ctest -L <label> to pick which ones run")

set(_AWSSDK_REMOVED_OPTIONS
        "LEGACY_BUILD|nothing, there is only one build"
        "ENABLE_UNITY_BUILD|CMAKE_UNITY_BUILD"
        "MINIMIZE_SIZE|CMAKE_BUILD_TYPE=MinSizeRel"
        "FORCE_SHARED_CRT|CMAKE_MSVC_RUNTIME_LIBRARY"
        "SIMPLE_INSTALL|the CMAKE_INSTALL_<dir> variables from GNUInstallDirs"
        "STATIC_LINKING|BUILD_SHARED_LIBS=OFF"
        "USE_CRT_HTTP_CLIENT_ASYNC_IO|nothing, async I/O is always on with the CRT HTTP client"
        "NO_HTTP_CLIENT|SDKOptions::httpOptions.httpClientFactory_create_fn at runtime"
        "NO_ENCRYPTION|the CRT's crypto options, such as USE_OPENSSL"
        "ENABLE_RTTI|CMAKE_CXX_FLAGS, for example -fno-rtti, or on MSVC /DWIN32 /D_WINDOWS /EHsc /GR-, because a value you set replaces CMake's defaults"
        "NO_CPPSTD_IN_PKG_CONFIG|nothing, pkg-config files no longer carry a C++ standard"
        "ENABLE_TESTING|BUILD_TESTING"
        "AUTORUN_UNIT_TESTS|ctest -L unit"
        "AWS_AUTORUN_LD_LIBRARY_PATH|ctest"
        "ANDROID_BUILD_CURL|nothing, an Android build uses the CRT like every other build"
        "ANDROID_BUILD_OPENSSL|nothing, an Android build uses the CRT like every other build"
        "ANDROID_BUILD_ZLIB|nothing, an Android build uses the CRT like every other build"
        "NDK_DIR|CMAKE_TOOLCHAIN_FILE=<ndk>/build/cmake/android.toolchain.cmake"
        "TARGET_ARCH|CMAKE_TOOLCHAIN_FILE"
        "CUSTOM_PLATFORM_DIR|CMAKE_TOOLCHAIN_FILE"
        "ENABLE_ADDRESS_SANITIZER|CMAKE_CXX_FLAGS=-fsanitize=address"
        "AWS_SDK_WARNINGS_ARE_ERRORS|CMAKE_COMPILE_WARNING_AS_ERROR=OFF to turn off warnings as errors, which with CMake 3.24 or newer are on in the SDK's own code"
        "REGENERATE_CLIENTS|tools/scripts/run_code_generation.py"
        "REGENERATE_DEFAULTS|tools/scripts/run_code_generation.py"
        "ENABLE_VIRTUAL_OPERATIONS|tools/scripts/run_code_generation.py"
        "ADD_CUSTOM_CLIENTS|tools/scripts/run_code_generation.py"
        "ENABLE_ZLIB_REQUEST_COMPRESSION|nothing, request compression is always on"
        "DISABLE_INTERNAL_IMDSV1_CALLS|ClientConfiguration::disableImdsV1 or AWS_EC2_METADATA_V1_DISABLED at runtime"
        "AWS_USER_AGENT_CUSTOMIZATION|ClientConfiguration::appId at runtime"
        "AWS_APPSTORE_SAFE|CMAKE_C_FLAGS=-DAWS_APPSTORE_SAFE, which keeps the CRT off Apple's private CommonCrypto APIs"
        "AWS_SDK_ADDITIONAL_LIBRARIES|target_link_libraries in your own project"
        "CPP_STANDARD|CMAKE_CXX_STANDARD"
        "BUILD_BENCHMARKS|${_AWSSDK_TESTS_REPLACEMENT}"
        "BUILD_PERFORMANCE_TESTS|${_AWSSDK_TESTS_REPLACEMENT}"
        "BUILD_OPTEL_OTLP_BENCHMARKS|${_AWSSDK_TESTS_REPLACEMENT}"
        "ENABLE_SMOKE_TESTS|${_AWSSDK_TESTS_REPLACEMENT}"
        "ENABLE_PROTOCOL_TESTS|${_AWSSDK_TESTS_REPLACEMENT}"
        "ENABLE_HTTP_CLIENT_TESTING|nothing, its tests were deleted"
        "AWS_ENABLE_CORE_INTEGRATION_TEST|${_AWSSDK_TESTS_REPLACEMENT}"
        "DISABLE_DNS_REQUIRED_TESTS|${_AWSSDK_TESTS_REPLACEMENT}"
        "AWS_TEST_REGION|${_AWSSDK_TESTS_REPLACEMENT}")

set(_AWSSDK_REMOVED_FOUND "")
foreach (_entry IN LISTS _AWSSDK_REMOVED_OPTIONS)
    string(FIND "${_entry}" "|" _split)
    string(SUBSTRING "${_entry}" 0 ${_split} _name)
    math(EXPR _split "${_split} + 1")
    string(SUBSTRING "${_entry}" ${_split} -1 _replacement)
    if (DEFINED CACHE{${_name}})
        if (_replacement MATCHES "^nothing, (.*)")
            string(APPEND _AWSSDK_REMOVED_FOUND "\n  ${_name}: not needed, ${CMAKE_MATCH_1}")
        else ()
            string(APPEND _AWSSDK_REMOVED_FOUND "\n  ${_name}: use ${_replacement}")
        endif ()
    endif ()
endforeach ()

if (_AWSSDK_REMOVED_FOUND)
    message(FATAL_ERROR "These options were removed in 1.12:${_AWSSDK_REMOVED_FOUND}\n"
            "Remove them from the CMake command line. A build directory configured by 1.11 needs a fresh CMake cache.")
endif ()

unset(_AWSSDK_REMOVED_FOUND)
unset(_AWSSDK_REMOVED_OPTIONS)
unset(_AWSSDK_TESTS_REPLACEMENT)
