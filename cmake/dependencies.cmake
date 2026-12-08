# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

include(FetchContent)

set(AWSSDK_CRT_VERSION "v0.44.4")
set(AWSSDK_CRT_COMMIT "07b1d9a9c0ba16551f6184739fd19f2d0f2f986d")
set(AWSSDK_GTEST_VERSION "v1.15.2")
set(AWSSDK_GTEST_COMMIT "b514bdc898e2951020cbdca1304b75f5950d1f59")

#[[
Finds an installed aws-crt-cpp, or fetches the pinned release with its submodules and builds it with the SDK.
Either way, the SDK links AWS::aws-crt-cpp.
]]
function(aws_sdk_find_or_fetch_crt)
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP)
        if (CMAKE_REQUIRE_FIND_PACKAGE_aws-crt-cpp)
            find_package(aws-crt-cpp CONFIG REQUIRED)
        else ()
            find_package(aws-crt-cpp CONFIG QUIET)
        endif ()
        if (aws-crt-cpp_FOUND)
            message(STATUS "CRT: using aws-crt-cpp ${aws-crt-cpp_VERSION} from ${aws-crt-cpp_DIR}")
            set(AWSSDK_CRT_INSTALLED ON PARENT_SCOPE)
            return()
        endif ()
    endif ()

    message(STATUS "CRT: building aws-crt-cpp ${AWSSDK_CRT_VERSION} with the SDK")
    FetchContent_Declare(aws-crt-cpp
            GIT_REPOSITORY https://github.com/awslabs/aws-crt-cpp.git
            GIT_TAG ${AWSSDK_CRT_COMMIT})
    set(BUILD_TESTING OFF)
    set(CMAKE_UNITY_BUILD OFF)
    if (DEFINED FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP)
        set(ENFORCE_SUBMODULE_VERSIONS OFF)
    endif ()
    FetchContent_MakeAvailable(aws-crt-cpp)
    add_library(AWS::aws-crt-cpp ALIAS aws-crt-cpp)
    set(AWSSDK_CRT_INSTALLED OFF PARENT_SCOPE)
endfunction()

aws_sdk_find_or_fetch_crt()

#[[
Finds an installed GoogleTest, or fetches the pinned release and builds it as a static library for the tests. Either
way, tests link GTest::gtest.
]]
function(aws_sdk_find_or_fetch_gtest)
    if (NOT DEFINED FETCHCONTENT_SOURCE_DIR_GOOGLETEST)
        if (CMAKE_REQUIRE_FIND_PACKAGE_GTest)
            find_package(GTest CONFIG REQUIRED)
        else ()
            find_package(GTest CONFIG QUIET)
        endif ()
        if (GTest_FOUND)
            message(STATUS "GoogleTest: using ${GTest_VERSION} from ${GTest_DIR}")
            return()
        endif ()
    endif ()

    message(STATUS "GoogleTest: building ${AWSSDK_GTEST_VERSION} with the tests")
    FetchContent_Declare(googletest
            GIT_REPOSITORY https://github.com/google/googletest.git
            GIT_TAG ${AWSSDK_GTEST_COMMIT})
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

find_package(ZLIB)
if (ZLIB_FOUND)
    set(AWSSDK_HAS_ZLIB ON)
else ()
    set(AWSSDK_HAS_ZLIB OFF)
    message(STATUS "zlib not found, so request compression is off")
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
    check_cxx_source_compiles("
        #include <cstdint>
        #include <atomic>
        std::atomic<uintptr_t> x;
        std::atomic<uintmax_t> y;
        int main() { return x + y; }" AWSSDK_HAS_ATOMICS_WITHOUT_LIBATOMIC)
    if (NOT AWSSDK_HAS_ATOMICS_WITHOUT_LIBATOMIC)
        set(CMAKE_REQUIRED_LIBRARIES atomic)
        check_cxx_source_compiles("
            #include <cstdint>
            #include <atomic>
            std::atomic<uintptr_t> x;
            std::atomic<uintmax_t> y;
            int main() { return x + y; }" AWSSDK_HAS_ATOMICS_WITH_LIBATOMIC)
        if (NOT AWSSDK_HAS_ATOMICS_WITH_LIBATOMIC)
            message(FATAL_ERROR "Could not find support for atomic operations.")
        endif ()
        list(APPEND AWSSDK_PLATFORM_LIBS atomic)
    endif ()
    cmake_pop_check_state()
endif ()
