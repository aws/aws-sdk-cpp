# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

set(AWSSDK_VERSION_STRING ${AWSSDK_VERSION})
configure_file("${CMAKE_CURRENT_SOURCE_DIR}/include/aws/core/VersionConfig.h.in"
        "${CMAKE_CURRENT_SOURCE_DIR}/include/aws/core/VersionConfig.h"
        NEWLINE_STYLE UNIX)

set(USE_AWS_MEMORY_MANAGEMENT ${CUSTOM_MEMORY_MANAGEMENT})
set(core_generated_include_dir "${CMAKE_CURRENT_BINARY_DIR}/generated/include")
configure_file("${CMAKE_CURRENT_SOURCE_DIR}/include/aws/core/SDKConfig.h.in"
        "${core_generated_include_dir}/aws/core/SDKConfig.h"
        NEWLINE_STYLE UNIX)

file(GLOB_RECURSE core_headers "${CMAKE_CURRENT_SOURCE_DIR}/include/*.h")
file(GLOB_RECURSE core_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/*.cpp")
list(FILTER core_sources EXCLUDE REGEX "/source/(http/(crt|curl|windows)|net|platform|smithy/tracing/impl/opentelemetry)/")

set(core_public_definitions "")
set(core_private_definitions "")
set(core_private_libs "")

if (USE_CRT_HTTP_CLIENT)
    file(GLOB core_transport_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/http/crt/*.cpp")
    list(APPEND core_public_definitions AWS_SDK_USE_CRT_HTTP HAVE_H2_CLIENT AWS_CRT_HTTP_USE_ASYNC_IO)
else ()
    option(FORCE_CURL "On Windows, send requests through libcurl instead of WinHTTP." OFF)
    option(USE_IXML_HTTP_REQUEST_2 "On Windows, send requests through IXmlHttpRequest2 instead of WinHTTP." OFF)
    option(BYPASS_DEFAULT_PROXY "With IXmlHttpRequest2, bypass the machine's default proxy through WinHTTP." ON)
    option(ENABLE_CURL_LOGGING "Pipe libcurl's internal log to the SDK's logger." ON)
    option(USE_TLS_V1_2 "Require TLS 1.2 or later from libcurl or WinHTTP." ON)
    option(USE_TLS_V1_3 "Require TLS 1.3 from libcurl or WinHTTP." OFF)

    if (USE_TLS_V1_2)
        list(APPEND core_private_definitions ENFORCE_TLS_V1_2)
    endif ()
    if (USE_TLS_V1_3)
        list(APPEND core_private_definitions ENFORCE_TLS_V1_3)
    endif ()

    if (PLATFORM_WINDOWS AND NOT FORCE_CURL)
        list(APPEND core_public_definitions ENABLE_WINDOWS_CLIENT)
        if (USE_IXML_HTTP_REQUEST_2)
            list(APPEND core_public_definitions ENABLE_WINDOWS_IXML_HTTP_REQUEST_2_CLIENT)
            set(core_transport_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/IXmlHttpRequest2HttpClient.cpp")
            list(APPEND core_private_libs msxml6 runtimeobject)
            if (BYPASS_DEFAULT_PROXY)
                list(APPEND core_public_definitions BYPASS_DEFAULT_PROXY)
                list(APPEND core_transport_sources
                        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/WinSyncHttpClient.cpp"
                        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/WinHttpSyncHttpClient.cpp"
                        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/WinConnectionPoolMgr.cpp"
                        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/WinHttpConnectionPoolMgr.cpp")
                list(APPEND core_private_libs winhttp)
            endif ()
        else ()
            file(GLOB core_transport_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/Win*.cpp")
            list(APPEND core_private_libs Wininet winhttp)
        endif ()
    else ()
        find_package(CURL REQUIRED)
        list(APPEND core_public_definitions ENABLE_CURL_CLIENT)
        file(GLOB core_transport_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/http/curl/*.cpp")
        list(APPEND core_private_libs CURL::libcurl)
        if (ENABLE_CURL_LOGGING)
            list(APPEND core_private_definitions ENABLE_CURL_LOGGING)
        endif ()
        if (TEST_CERT_PATH)
            list(APPEND core_private_definitions "TEST_CERT_PATH=\"${TEST_CERT_PATH}\"")
        endif ()

        include(CheckCSourceCompiles)
        include(CheckCSourceRuns)
        include(CMakePushCheckState)
        cmake_push_check_state()
        set(CMAKE_REQUIRED_LIBRARIES CURL::libcurl)
        set(check_curl_has_h2 "
            #include <curl/curl.h>
            int main() {
                CURL* handle = curl_easy_init();
                return curl_easy_setopt(handle, CURLOPT_HTTP_VERSION, CURL_HTTP_VERSION_2_0);
            }")
        set(check_curl_has_tls_proxy "
            #include <curl/curl.h>
            int main() {
                CURL* handle = curl_easy_init();
                return curl_easy_setopt(handle, CURLOPT_PROXY_SSLCERT, \"client.pem\");
            }")
        if (CMAKE_CROSSCOMPILING)
            check_c_source_compiles("${check_curl_has_h2}" CURL_HAS_H2)
            check_c_source_compiles("${check_curl_has_tls_proxy}" CURL_HAS_TLS_PROXY)
        else ()
            check_c_source_runs("${check_curl_has_h2}" CURL_HAS_H2)
            check_c_source_runs("${check_curl_has_tls_proxy}" CURL_HAS_TLS_PROXY)
        endif ()
        cmake_pop_check_state()
        if (CURL_HAS_H2)
            list(APPEND core_private_definitions CURL_HAS_H2)
        endif ()
        if (CURL_HAS_TLS_PROXY)
            list(APPEND core_private_definitions CURL_HAS_TLS_PROXY)
        endif ()
    endif ()
endif ()

if (PLATFORM_WINDOWS)
    file(GLOB core_platform_sources
            "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/windows/*.cpp"
            "${CMAKE_CURRENT_SOURCE_DIR}/source/net/windows/*.cpp")
elseif (PLATFORM_ANDROID)
    file(GLOB core_platform_sources
            "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/android/*.cpp"
            "${CMAKE_CURRENT_SOURCE_DIR}/source/net/linux-shared/*.cpp")
else ()
    file(GLOB core_platform_sources
            "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/linux-shared/*.cpp"
            "${CMAKE_CURRENT_SOURCE_DIR}/source/net/linux-shared/*.cpp")
    if (CMAKE_SYSTEM_NAME STREQUAL "AIX")
        list(REMOVE_ITEM core_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/linux-shared/Time.cpp")
        list(APPEND core_platform_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/aix/Time.cpp")
    endif ()
endif ()

if (BUILD_OPTEL)
    file(GLOB core_optel_sources "${CMAKE_CURRENT_SOURCE_DIR}/source/smithy/tracing/impl/opentelemetry/*.cpp")
endif ()

add_library(aws-cpp-sdk-core ${core_headers} ${core_sources} ${core_transport_sources} ${core_platform_sources} ${core_optel_sources})
add_library(AWS::core ALIAS aws-cpp-sdk-core)
set_target_properties(aws-cpp-sdk-core PROPERTIES EXPORT_NAME core AWSSDK_DESCRIPTION "Core HTTP and utility library for the AWS SDK for C++")

file(GLOB core_non_unity_sources
        "${CMAKE_CURRENT_SOURCE_DIR}/source/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/internal/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/monitoring/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/external/cjson/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/smithy/client/schema/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/cbor/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/checksum/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/crypto/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/crypto/factory/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/event/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/json/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/local/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/utils/local/stream/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/curl/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/http/windows/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/net/*/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/platform/windows/*.cpp"
        "${CMAKE_CURRENT_SOURCE_DIR}/source/smithy/tracing/impl/opentelemetry/*.cpp")
set_source_files_properties(${core_non_unity_sources} PROPERTIES SKIP_UNITY_BUILD_INCLUSION ON)

target_include_directories(aws-cpp-sdk-core
        PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<BUILD_INTERFACE:${core_generated_include_dir}>
        $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>
        PRIVATE
        "${CMAKE_CURRENT_SOURCE_DIR}/include/aws/core/platform/refs")

target_compile_definitions(aws-cpp-sdk-core
        PUBLIC
        "AWS_SDK_VERSION_MAJOR=${AWSSDK_VERSION_MAJOR}"
        "AWS_SDK_VERSION_MINOR=${AWSSDK_VERSION_MINOR}"
        "AWS_SDK_VERSION_PATCH=${AWSSDK_VERSION_PATCH}"
        ${core_public_definitions}
        PRIVATE
        ${core_private_definitions})

if (USE_WINDOWS_DLL_SEMANTICS)
    target_compile_definitions(aws-cpp-sdk-core PUBLIC USE_WINDOWS_DLL_SEMANTICS)
    if (BUILD_SHARED_LIBS)
        target_compile_definitions(aws-cpp-sdk-core PUBLIC USE_IMPORT_EXPORT=1 PRIVATE AWS_CORE_EXPORTS=1 SMITHY_EXPORTS=1)
    endif ()
elseif (BUILD_SHARED_LIBS)
    target_compile_definitions(aws-cpp-sdk-core PUBLIC USE_IMPORT_EXPORT=1 PRIVATE SMITHY_EXPORTS=1)
endif ()

include(CheckCXXSourceCompiles)
include(CheckCXXSymbolExists)
check_cxx_source_compiles("
        #include <stdlib.h>
        int main() {
            void* ptr = aligned_alloc(24, 64);
            return 0;
        }" AWS_HAS_ALIGNED_ALLOC)
check_cxx_symbol_exists("pathconf" "unistd.h" HAS_PATHCONF)
check_cxx_symbol_exists("umask" "sys/stat.h" HAS_UMASK)
foreach (feature AWS_HAS_ALIGNED_ALLOC HAS_PATHCONF HAS_UMASK)
    if (${feature})
        target_compile_definitions(aws-cpp-sdk-core PRIVATE ${feature})
    endif ()
endforeach ()

target_link_libraries(aws-cpp-sdk-core
        PUBLIC AWS::aws-crt-cpp ${AWSSDK_PLATFORM_LIBS}
        PRIVATE ${core_private_libs})

target_link_libraries(aws-cpp-sdk-core PRIVATE ZLIB::ZLIB)

if (BUILD_OPTEL)
    target_include_directories(aws-cpp-sdk-core PRIVATE ${OPENTELEMETRY_CPP_INCLUDE_DIRS})
    target_link_libraries(aws-cpp-sdk-core PRIVATE ${OPENTELEMETRY_CPP_LIBRARIES})
endif ()

aws_sdk_set_target_defaults(aws-cpp-sdk-core)
aws_sdk_set_unity_build(aws-cpp-sdk-core)

set(core_preamble "")
if (DEFINED BUILD_SHARED_LIBS)
    set(core_crt_shared ${BUILD_SHARED_LIBS})
else ()
    set(core_crt_shared OFF)
endif ()
string(APPEND core_preamble
        "function(_awssdk_find_crt)\n"
        "    set(BUILD_SHARED_LIBS ${core_crt_shared})\n"
        "    find_package(aws-crt-cpp ${AWSSDK_CRT_PACKAGE_VERSION} CONFIG QUIET)\n"
        "    set(_awssdk_crt_found \"\${aws-crt-cpp_FOUND}\" PARENT_SCOPE)\n"
        "endfunction()\n"
        "_awssdk_find_crt()\n"
        "if (NOT _awssdk_crt_found)\n"
        "    unset(_awssdk_crt_found)\n"
        "    set(AWSSDK_NOT_FOUND_MESSAGE \"AWSSDK needs aws-crt-cpp ${AWSSDK_CRT_PACKAGE_VERSION}, which was not found.\")\n"
        "    set(AWSSDK_FOUND FALSE)\n"
        "    return()\n"
        "endif ()\n"
        "unset(_awssdk_crt_found)\n")
if (NOT PLATFORM_WINDOWS)
    string(APPEND core_preamble "find_dependency(Threads)\n")
endif ()
if (AWSSDK_ZLIB_FETCHED AND BUILD_SHARED_LIBS)
    string(APPEND core_preamble "find_dependency(ZLIB CONFIG COMPONENTS shared)\n")
elseif (AWSSDK_ZLIB_FETCHED)
    string(APPEND core_preamble "find_dependency(ZLIB CONFIG COMPONENTS static)\n")
else ()
    string(APPEND core_preamble "find_dependency(ZLIB)\n")
endif ()
if (TARGET CURL::libcurl)
    string(APPEND core_preamble "find_dependency(CURL)\n")
endif ()
if (BUILD_OPTEL)
    string(APPEND core_preamble "find_dependency(opentelemetry-cpp CONFIG)\n")
endif ()
aws_sdk_install_library(aws-cpp-sdk-core core PREAMBLE "${core_preamble}")

set(core_header_excludes PATTERN "refs" EXCLUDE PATTERN "*.in" EXCLUDE
        PATTERN "RetryErrorClassification.h" EXCLUDE PATTERN "RetryStrategyImpl.h" EXCLUDE)
if (NOT PLATFORM_ANDROID)
    list(APPEND core_header_excludes PATTERN "android" EXCLUDE)
endif ()
if (NOT BUILD_OPTEL)
    list(APPEND core_header_excludes PATTERN "opentelemetry" EXCLUDE)
endif ()
foreach (transport crt curl windows)
    if (NOT core_transport_sources MATCHES "/source/http/${transport}/")
        list(APPEND core_header_excludes REGEX "/include/aws/core/http/${transport}(/|$)" EXCLUDE)
    endif ()
endforeach ()
install(DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/include/"
        DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}
        FILES_MATCHING PATTERN "*.h"
        ${core_header_excludes})
install(FILES "${core_generated_include_dir}/aws/core/SDKConfig.h" DESTINATION ${CMAKE_INSTALL_INCLUDEDIR}/aws/core)
