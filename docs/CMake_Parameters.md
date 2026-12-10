# CMake Parameters

The SDK builds with standard CMake. It has a few options of its own, and everything else is a variable CMake already has. Set any of them on the command line with `-D`.

## SDK Options

### BUILD_ONLY
A semicolon-separated list of the clients to build. Core always builds, and so does every client a listed one depends on. Empty, the default, builds every client.
```sh
-DBUILD_ONLY="s3;dynamodb;cognito-identity"
```

### USE_CRT_HTTP_CLIENT
(Defaults to ON) Sends requests through the CRT HTTP client. Turn it off to send them through libcurl, or WinHTTP on Windows, instead. Those transports get no new features.

### CUSTOM_MEMORY_MANAGEMENT
(Defaults to OFF) Routes the SDK's allocations through `Aws::Malloc` and `Aws::Free`, so you can install your own memory manager. It changes the SDK's ABI. See [Memory Management](./Memory_Management.md).

### BUILD_OPTEL
(Defaults to OFF) Builds the OpenTelemetry implementation of tracing. It needs an installed opentelemetry-cpp.

### ENABLE_SCHEMA_FUZZ_TESTS
(Defaults to OFF) Builds the fuzz tests for schema serialization. They build only on Linux with Clang, with static libraries and without `BUILD_TESTING`. See [tests/fuzz](../tests/fuzz/README.md).

## Legacy Transport Options

These exist only when `USE_CRT_HTTP_CLIENT` is OFF.

| Option | Default | What it does |
| --- | --- | --- |
| `FORCE_CURL` | OFF | On Windows, sends requests through libcurl instead of WinHTTP. |
| `USE_IXML_HTTP_REQUEST_2` | OFF | On Windows, sends requests through IXmlHttpRequest2 instead of WinHTTP. |
| `BYPASS_DEFAULT_PROXY` | ON | With IXmlHttpRequest2, bypasses the machine's default proxy through WinHTTP. |
| `ENABLE_CURL_LOGGING` | ON | Sends libcurl's own log to the SDK's logger. |
| `USE_TLS_V1_2` | ON | Requires TLS 1.2 or later. |
| `USE_TLS_V1_3` | OFF | Requires TLS 1.3. |

## Standard CMake Variables

| Variable | SDK default | What it does |
| --- | --- | --- |
| `BUILD_SHARED_LIBS` | OFF | ON builds shared libraries. |
| `BUILD_TESTING` | ON | Builds every test. Nothing runs during the build. `ctest -L unit`, `-L integration`, `-L smoke` or `-L protocol` picks which tests run. |
| `CMAKE_BUILD_TYPE` | Release | `MinSizeRel` builds the smallest binaries. |
| `CMAKE_UNITY_BUILD` | ON for SDK libraries | OFF compiles each source file on its own. |
| `CMAKE_CXX_STANDARD` | 17 | 17 is the minimum. |
| `CMAKE_CXX_FLAGS` | | Compiler flags, such as `-Werror` or `/WX`, `-fsanitize=address`, or `-fno-rtti` or `/GR-`. |
| `CMAKE_MSVC_RUNTIME_LIBRARY` | CMake's default | `MultiThreaded$<$<CONFIG:Debug>:Debug>` links the static MSVC runtime. |
| `CMAKE_TOOLCHAIN_FILE` | | Cross-compiles. For Android, use the NDK's `build/cmake/android.toolchain.cmake` with `ANDROID_ABI` and `ANDROID_PLATFORM`. |
| `CMAKE_INSTALL_PREFIX` | CMake's default | Where `cmake --install` puts the SDK. |
| `CMAKE_PREFIX_PATH` | | Where CMake looks for installed dependencies, such as the CRT. |

## The CRT

The SDK uses an installed aws-crt-cpp when CMake finds the release it pins or a newer one, and an older one stops the configure step. Otherwise it downloads the pinned release, with git, and builds it with the SDK. A CRT the SDK builds takes its own options too, such as `USE_OPENSSL`.

| Variable | What it does |
| --- | --- |
| `CMAKE_REQUIRE_FIND_PACKAGE_aws-crt-cpp=ON` | Fails the configure step when no installed CRT is found, instead of downloading it. |
| `CMAKE_DISABLE_FIND_PACKAGE_aws-crt-cpp=ON` | Downloads and builds the CRT even when one is installed. |
| `FETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP=<dir>` | Builds the CRT from a copy in `<dir>`, with no search and no download. |

For a build with no git or no network, run `./prefetch_crt_dependency.sh <dir>` on a machine that has a network connection. It downloads the CRT and the libraries it builds as zip files into `<dir>`, then prints the flags to pass to CMake.

Every library the SDK downloads can come from a local copy instead, with `FETCHCONTENT_SOURCE_DIR_<NAME>=<dir>`. The names are `AWS-CRT-CPP` and `ZLIB`, plus `GOOGLETEST`, `TINYXML2` and `CXXOPTS` for the tests. The simplest offline build uses the prefetched CRT and a system zlib, with `-DBUILD_TESTING=OFF`.

## Removed Options

These options were removed in 1.12. Passing one fails the configure step, and a build directory configured by 1.11 needs a fresh CMake cache.

| Option | Use instead |
| --- | --- |
| `LEGACY_BUILD` | Nothing, there is only one build |
| `ENABLE_UNITY_BUILD` | `CMAKE_UNITY_BUILD` |
| `MINIMIZE_SIZE` | `CMAKE_BUILD_TYPE=MinSizeRel` |
| `FORCE_SHARED_CRT` | `CMAKE_MSVC_RUNTIME_LIBRARY` |
| `SIMPLE_INSTALL` | The `CMAKE_INSTALL_<dir>` variables from GNUInstallDirs |
| `STATIC_LINKING` | `BUILD_SHARED_LIBS=OFF` |
| `USE_CRT_HTTP_CLIENT_ASYNC_IO` | Nothing, async I/O is always on with the CRT HTTP client |
| `NO_HTTP_CLIENT` | `SDKOptions::httpOptions.httpClientFactory_create_fn` at runtime |
| `NO_ENCRYPTION` | The CRT's crypto options, such as `USE_OPENSSL` |
| `ENABLE_RTTI` | `CMAKE_CXX_FLAGS`, for example `-fno-rtti` or `/GR-` |
| `NO_CPPSTD_IN_PKG_CONFIG` | Nothing, pkg-config files no longer carry a C++ standard |
| `ENABLE_TESTING` | `BUILD_TESTING` |
| `AUTORUN_UNIT_TESTS` | `ctest -L unit` |
| `AWS_AUTORUN_LD_LIBRARY_PATH` | `ctest` |
| `ANDROID_BUILD_CURL`, `ANDROID_BUILD_OPENSSL`, `ANDROID_BUILD_ZLIB` | Nothing, an Android build uses the CRT like every other build |
| `NDK_DIR` | `CMAKE_TOOLCHAIN_FILE=<ndk>/build/cmake/android.toolchain.cmake` |
| `TARGET_ARCH`, `CUSTOM_PLATFORM_DIR` | `CMAKE_TOOLCHAIN_FILE` |
| `ENABLE_ADDRESS_SANITIZER` | `CMAKE_CXX_FLAGS=-fsanitize=address` |
| `AWS_SDK_WARNINGS_ARE_ERRORS` | `CMAKE_CXX_FLAGS`, for example `-Werror` or `/WX` |
| `REGENERATE_CLIENTS`, `REGENERATE_DEFAULTS`, `ENABLE_VIRTUAL_OPERATIONS`, `ADD_CUSTOM_CLIENTS` | `tools/scripts/run_code_generation.py` |
| `ENABLE_ZLIB_REQUEST_COMPRESSION` | Nothing, request compression is always on |
| `DISABLE_INTERNAL_IMDSV1_CALLS` | `ClientConfiguration::disableImdsV1` or `AWS_EC2_METADATA_V1_DISABLED` at runtime |
| `AWS_USER_AGENT_CUSTOMIZATION` | `ClientConfiguration::appId` at runtime |
| `AWS_APPSTORE_SAFE` | Nothing, the SDK no longer calls CommonCrypto |
| `AWS_SDK_ADDITIONAL_LIBRARIES` | `target_link_libraries` in your own project |
| `CPP_STANDARD` | `CMAKE_CXX_STANDARD` |
| `BUILD_BENCHMARKS`, `BUILD_PERFORMANCE_TESTS`, `BUILD_OPTEL_OTLP_BENCHMARKS`, `ENABLE_SMOKE_TESTS`, `ENABLE_PROTOCOL_TESTS`, `AWS_ENABLE_CORE_INTEGRATION_TEST`, `DISABLE_DNS_REQUIRED_TESTS`, `AWS_TEST_REGION` | `BUILD_TESTING` builds every test, and `ctest -L <label>` picks which ones run |
| `ENABLE_HTTP_CLIENT_TESTING` | Nothing, its tests were deleted |
