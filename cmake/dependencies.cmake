# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

include(FetchContent)
include("${CMAKE_CURRENT_LIST_DIR}/crt.cmake")

string(REGEX REPLACE "^v" "" AWSSDK_CRT_PACKAGE_VERSION "${AWSSDK_CRT_VERSION}")
set(AWSSDK_ZLIB_VERSION "v1.4")
set(AWSSDK_ZLIB_COMMIT "99623ef7097352da7993ba614161fd6a311e046e")
set(AWSSDK_GTEST_VERSION "v1.15.2")
set(AWSSDK_GTEST_COMMIT "b514bdc898e2951020cbdca1304b75f5950d1f59")
set(AWSSDK_TINYXML2_VERSION "11.0.0")
set(AWSSDK_TINYXML2_COMMIT "9148bdf719e997d1f474be6bcc7943881046dba1")
set(AWSSDK_CXXOPTS_VERSION "v3.1.1")
set(AWSSDK_CXXOPTS_COMMIT "eb787304d67ec22f7c3a184ee8b4c481d04357fd")

#[[
Stops the configure step when BUILD_DEPS is off, because the SDK can't download <name>. Each extra argument is another
fix the message offers, such as "turn BUILD_TESTING off".
]]
function(aws_sdk_require_build_deps name)
    if (NOT BUILD_DEPS)
        set(fixes "Add its install prefix to CMAKE_PREFIX_PATH")
        foreach (fix IN LISTS ARGN)
            string(APPEND fixes ", ${fix}")
        endforeach ()
        message(FATAL_ERROR "BUILD_DEPS is OFF, and CMake found no installed ${name}. ${fixes}, or turn BUILD_DEPS on to "
                "download ${name} and build it with the SDK.")
    endif ()
endfunction()

#[[
Calls find_package(<package> <args>) quietly. Before CMake 3.22, which honors CMAKE_REQUIRE_FIND_PACKAGE_<package> on
its own, the call is REQUIRED when that variable is on.
]]
macro(aws_sdk_find_package package)
    if (CMAKE_REQUIRE_FIND_PACKAGE_${package} AND CMAKE_VERSION VERSION_LESS 3.22)
        find_package(${package} ${ARGN} REQUIRED)
    else ()
        find_package(${package} ${ARGN} QUIET)
    endif ()
endmacro()

#[[
Finds an installed aws-crt-cpp at the pinned release or newer, or downloads the pinned release with the libraries it
builds and builds it with the SDK. An older installed CRT is skipped, and a CRT that the including project already
builds is used as is. Either way, the SDK links AWS::aws-crt-cpp. Sets AWSSDK_CRT_BUILT_VERSION in the caller, the
oldest CRT the installed SDK accepts.
]]
function(aws_sdk_find_or_fetch_crt)
    set(AWSSDK_CRT_BUILT_VERSION "${AWSSDK_CRT_PACKAGE_VERSION}" PARENT_SCOPE)
    if (TARGET aws-crt-cpp OR TARGET AWS::aws-crt-cpp)
        if (NOT TARGET AWS::aws-crt-cpp)
            add_library(AWS::aws-crt-cpp ALIAS aws-crt-cpp)
        endif ()
        message(STATUS "CRT: using the aws-crt-cpp that the including project provides")
        return()
    endif ()
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP)
        set(require_installed "${CMAKE_REQUIRE_FIND_PACKAGE_aws-crt-cpp}")
        set(CMAKE_REQUIRE_FIND_PACKAGE_aws-crt-cpp OFF)
        find_package(aws-crt-cpp ${AWSSDK_CRT_PACKAGE_VERSION} CONFIG QUIET)
        if (NOT aws-crt-cpp_FOUND)
            set(newest "")
            foreach (config version IN ZIP_LISTS aws-crt-cpp_CONSIDERED_CONFIGS aws-crt-cpp_CONSIDERED_VERSIONS)
                if (version VERSION_GREATER AWSSDK_CRT_PACKAGE_VERSION AND version VERSION_GREATER newest)
                    set(newest "${version}")
                    get_filename_component(newest_dir "${config}" DIRECTORY)
                elseif (version VERSION_LESS AWSSDK_CRT_PACKAGE_VERSION)
                    message(STATUS "CRT: skipping aws-crt-cpp ${version} in ${config}, older than ${AWSSDK_CRT_PACKAGE_VERSION}")
                endif ()
            endforeach ()
            if (newest)
                find_package(aws-crt-cpp ${newest} EXACT CONFIG QUIET PATHS "${newest_dir}" NO_DEFAULT_PATH)
            endif ()
        endif ()
        if (aws-crt-cpp_FOUND)
            message(STATUS "CRT: using aws-crt-cpp ${aws-crt-cpp_VERSION} from ${aws-crt-cpp_DIR}")
            set(AWSSDK_CRT_BUILT_VERSION "${aws-crt-cpp_VERSION}" PARENT_SCOPE)
            return()
        endif ()
        if (require_installed)
            message(FATAL_ERROR "CMAKE_REQUIRE_FIND_PACKAGE_aws-crt-cpp is ON, and CMake found no installed aws-crt-cpp "
                    "${AWSSDK_CRT_PACKAGE_VERSION} or newer.")
        endif ()
        aws_sdk_require_build_deps("aws-crt-cpp ${AWSSDK_CRT_PACKAGE_VERSION} or newer")
    endif ()

    message(STATUS "CRT: building aws-crt-cpp ${AWSSDK_CRT_VERSION} with the SDK")
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP)
        set(FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP "${FETCHCONTENT_BASE_DIR}/aws-crt-cpp-src")
        aws_sdk_download_crt("${FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP}")
    endif ()
    FetchContent_Declare(aws-crt-cpp URL "https://github.com/awslabs/aws-crt-cpp/archive/${AWSSDK_CRT_COMMIT}.zip")
    set(BUILD_TESTING OFF)
    set(CMAKE_UNITY_BUILD OFF)
    if (DEFINED CMAKE_MSVC_RUNTIME_LIBRARY AND NOT CMAKE_MSVC_RUNTIME_LIBRARY MATCHES "DLL")
        set(AWS_STATIC_MSVC_RUNTIME_LIBRARY ON)
    endif ()
    set(ENFORCE_SUBMODULE_VERSIONS OFF)
    set(CMAKE_DISABLE_FIND_PACKAGE_Git ON)
    FetchContent_MakeAvailable(aws-crt-cpp)
    if (NOT AWSSDK_INSTALL)
        set_property(DIRECTORY "${aws-crt-cpp_SOURCE_DIR}" PROPERTY EXCLUDE_FROM_ALL ON)
    endif ()
    if (NOT TARGET AWS::aws-crt-cpp)
        add_library(AWS::aws-crt-cpp ALIAS aws-crt-cpp)
    endif ()
endfunction()

aws_sdk_find_or_fetch_crt()

#[[
Finds an installed zlib, or fetches the pinned release and builds it with the SDK. Either way, the SDK links ZLIB::ZLIB.
Sets AWSSDK_ZLIB_FETCHED in the caller so the installed package config knows how to find zlib again.
]]
function(aws_sdk_find_or_fetch_zlib)
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_ZLIB)
        aws_sdk_find_package(ZLIB)
        if (ZLIB_FOUND)
            message(STATUS "zlib: using ${ZLIB_VERSION_STRING} from ${ZLIB_LIBRARIES}")
            set(AWSSDK_ZLIB_FETCHED OFF PARENT_SCOPE)
            return()
        endif ()
        aws_sdk_require_build_deps(zlib)
    endif ()

    message(STATUS "zlib: building ${AWSSDK_ZLIB_VERSION} with the SDK")
    FetchContent_Declare(zlib URL "https://github.com/madler/zlib/archive/${AWSSDK_ZLIB_COMMIT}.zip")
    set(ZLIB_BUILD_TESTING OFF)
    if (BUILD_SHARED_LIBS)
        set(ZLIB_BUILD_SHARED ON)
        set(ZLIB_BUILD_STATIC OFF)
    else ()
        set(ZLIB_BUILD_SHARED OFF)
        set(ZLIB_BUILD_STATIC ON)
    endif ()
    set(CMAKE_UNITY_BUILD OFF)
    FetchContent_MakeAvailable(zlib)
    if (NOT AWSSDK_INSTALL)
        set_property(DIRECTORY "${zlib_SOURCE_DIR}" PROPERTY EXCLUDE_FROM_ALL ON)
    endif ()
    if (NOT TARGET ZLIB::ZLIB)
        add_library(ZLIB::ZLIB ALIAS zlibstatic)
    endif ()
    set(AWSSDK_ZLIB_FETCHED ON PARENT_SCOPE)
endfunction()

aws_sdk_find_or_fetch_zlib()

if (NOT USE_CRT_HTTP_CLIENT AND (NOT PLATFORM_WINDOWS OR FORCE_CURL))
    find_package(CURL REQUIRED)
endif ()

if (BUILD_OPTEL)
    find_package(opentelemetry-cpp CONFIG REQUIRED)
endif ()

set(AWSSDK_PLATFORM_LIBS "")
if (PLATFORM_WINDOWS)
    list(APPEND AWSSDK_PLATFORM_LIBS Userenv version ws2_32)
else ()
    set(THREADS_PREFER_PTHREAD_FLAG ON)
    find_package(Threads REQUIRED)
    list(APPEND AWSSDK_PLATFORM_LIBS Threads::Threads)
endif ()
if (PLATFORM_ANDROID)
    list(APPEND AWSSDK_PLATFORM_LIBS log atomic)
endif ()

if (PLATFORM_LINUX)
    include(CheckCXXSourceCompiles)
    include(CMakePushCheckState)
    cmake_push_check_state()
    set(atomics_check "
        #include <cstdint>
        #include <atomic>
        std::atomic<uintptr_t> x;
        std::atomic<uintmax_t> y;
        int main() { return x + y; }")
    check_cxx_source_compiles("${atomics_check}" AWSSDK_HAS_ATOMICS_WITHOUT_LIBATOMIC)
    if (NOT AWSSDK_HAS_ATOMICS_WITHOUT_LIBATOMIC)
        set(CMAKE_REQUIRED_LIBRARIES atomic)
        check_cxx_source_compiles("${atomics_check}" AWSSDK_HAS_ATOMICS_WITH_LIBATOMIC)
        if (NOT AWSSDK_HAS_ATOMICS_WITH_LIBATOMIC)
            message(FATAL_ERROR "Could not find support for atomic operations.")
        endif ()
        list(APPEND AWSSDK_PLATFORM_LIBS atomic)
    endif ()
    cmake_pop_check_state()
    unset(atomics_check)
endif ()

#[[
Finds an installed GoogleTest, or fetches the pinned release and builds it as a static library for the tests. Either
way, tests link GTest::gtest.
]]
function(aws_sdk_find_or_fetch_gtest)
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_GOOGLETEST)
        aws_sdk_find_package(GTest CONFIG)
        if (GTest_FOUND)
            message(STATUS "GoogleTest: using ${GTest_VERSION} from ${GTest_DIR}")
            return()
        endif ()
        aws_sdk_require_build_deps(GoogleTest "turn BUILD_TESTING off")
    endif ()

    message(STATUS "GoogleTest: building ${AWSSDK_GTEST_VERSION} with the tests")
    FetchContent_Declare(googletest URL "https://github.com/google/googletest/archive/${AWSSDK_GTEST_COMMIT}.zip")
    set(BUILD_SHARED_LIBS OFF)
    set(BUILD_GMOCK OFF)
    set(INSTALL_GTEST OFF)
    if (NOT DEFINED CMAKE_MSVC_RUNTIME_LIBRARY OR CMAKE_MSVC_RUNTIME_LIBRARY MATCHES "DLL")
        set(gtest_force_shared_crt ON)
    endif ()
    set(CMAKE_UNITY_BUILD OFF)
    FetchContent_MakeAvailable(googletest)
    if (NOT TARGET GTest::gtest)
        add_library(GTest::gtest ALIAS gtest)
        add_library(GTest::gtest_main ALIAS gtest_main)
    endif ()
endfunction()

#[[
Finds an installed tinyxml2, or fetches the pinned release and builds it for the XML protocol tests, which compare XML
bodies with it. Either way, they link tinyxml2::tinyxml2.
]]
function(aws_sdk_find_or_fetch_tinyxml2)
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_TINYXML2)
        aws_sdk_find_package(tinyxml2 CONFIG)
        if (tinyxml2_FOUND)
            message(STATUS "tinyxml2: using ${tinyxml2_VERSION} from ${tinyxml2_DIR}")
            return()
        endif ()
        aws_sdk_require_build_deps(tinyxml2 "turn BUILD_TESTING off")
    endif ()

    message(STATUS "tinyxml2: building ${AWSSDK_TINYXML2_VERSION} with the tests")
    FetchContent_Declare(tinyxml2 URL "https://github.com/leethomason/tinyxml2/archive/${AWSSDK_TINYXML2_COMMIT}.zip")
    set(tinyxml2_BUILD_TESTING OFF)
    set(CMAKE_UNITY_BUILD OFF)
    FetchContent_MakeAvailable(tinyxml2)
    set_property(DIRECTORY "${tinyxml2_SOURCE_DIR}" PROPERTY EXCLUDE_FROM_ALL ON)
    get_target_property(includes tinyxml2 INTERFACE_INCLUDE_DIRECTORIES)
    set_target_properties(tinyxml2 PROPERTIES INTERFACE_SYSTEM_INCLUDE_DIRECTORIES "${includes}")
endfunction()

#[[
Finds an installed cxxopts, or fetches the pinned release for the performance tests. Either way, they link
cxxopts::cxxopts.
]]
function(aws_sdk_find_or_fetch_cxxopts)
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_CXXOPTS)
        aws_sdk_find_package(cxxopts CONFIG)
        if (cxxopts_FOUND)
            message(STATUS "cxxopts: using ${cxxopts_VERSION} from ${cxxopts_DIR}")
            return()
        endif ()
        aws_sdk_require_build_deps(cxxopts "turn BUILD_TESTING off")
    endif ()

    message(STATUS "cxxopts: building ${AWSSDK_CXXOPTS_VERSION} with the tests")
    FetchContent_Declare(cxxopts URL "https://github.com/jarro2783/cxxopts/archive/${AWSSDK_CXXOPTS_COMMIT}.zip")
    FetchContent_MakeAvailable(cxxopts)
endfunction()
