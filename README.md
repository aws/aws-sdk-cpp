# AWS SDK for C++
The AWS SDK for C++ provides a modern C++ (version C++17 or later) interface for Amazon Web Services (AWS). It is meant to be performant and fully functioning with low- and high-level SDKs, while minimizing dependencies and providing platform portability (Windows, OSX, Linux, and mobile).

AWS SDK for C++ is now in General Availability and recommended for production use. We invite our customers to join the development efforts by submitting pull requests and sending us feedback and ideas via GitHub Issues.

## __Jump To:__
* [Change log](https://github.com/aws/aws-sdk-cpp/tags)
* [API Docs](https://sdk.amazonaws.com/cpp/api/LATEST/index.html)
* [Getting Started](#getting-started)
* [Getting Help](#getting-help)
* [Using the SDK and Other Topics](#using-the-sdk-and-other-topics)

# Getting Started

## Building the SDK:

### Minimum Requirements:
* A compiler with C++17 support
  * GNU Compiler Collection (GCC) 7.3 or later
  * OR Clang 5 or later
  * OR Apple Clang 9.1 (Xcode 9.3) or later
  * OR Visual Studio 2017 version 15.7 or later
* CMake 3.17 or later
* 4GB of RAM (required for building some of the larger clients; SDK build may fail on EC2 instance types t2.micro, t2.small, and other small instance types due to insufficient memory)
* Supported platforms
  * Amazon Linux
  * Windows
  * Mac

These minimums follow the SDK's [toolchain policy](./docs/Toolchain_Policy.md).

### Building From Source:

#### To create an **out-of-source build**:
1. Install CMake and the relevant build tools for your platform. Ensure these are available in your executable path.
2. Clone this repository

    ```sh
    git clone https://github.com/aws/aws-sdk-cpp
    ```

3. Create your build directory. Replace `<BUILD_DIR>` with your build directory name:
4. Build the project:

    ```sh
   cd <BUILD_DIR>
   cmake <path-to-root-of-this-source-code> \
    -DCMAKE_BUILD_TYPE=Debug \
    -DCMAKE_INSTALL_PREFIX=<path-to-install> \
    -DBUILD_ONLY="s3"
   cmake --build . --config Debug
   cmake --install . --config Debug
   ```

   **_NOTE:_** BUILD_ONLY is an optional flag used to list only the services you are using. Building the whole SDK can take a long time. Tests build by default, and `-DBUILD_TESTING=OFF` skips them. `ctest -L unit` runs the tests that need nothing else. The `integration` and `smoke` labels call AWS with your credentials and create real resources in your account. Also, check out the list of [CMake parameters](./docs/CMake_Parameters.md)

The SDK uses an installed CRT when CMake finds the version it pins or a newer one, and otherwise downloads the pinned version with git while configuring. For a build with no git or no network, [`prefetch_crt_dependency.sh`](./docs/CMake_Parameters.md#the-crt) downloads it ahead of time.

#### Using the SDK in your CMake project:
Find the installed SDK and link a target for each client you use. If CMake doesn't find the SDK, add its install prefix to `CMAKE_PREFIX_PATH`.

```cmake
find_package(AWSSDK CONFIG REQUIRED COMPONENTS s3)
target_link_libraries(app PRIVATE AWS::s3)
```

You can also build the SDK as part of your project, from the source archive of a [release](https://github.com/aws/aws-sdk-cpp/tags).

```cmake
include(FetchContent)
FetchContent_Declare(AWSSDK
    URL https://github.com/aws/aws-sdk-cpp/archive/refs/tags/<version>.tar.gz
    URL_HASH SHA256=<hash>)
set(BUILD_ONLY s3)
FetchContent_MakeAvailable(AWSSDK)
target_link_libraries(app PRIVATE AWS::s3)
```

#### Other Dependencies:
A default build sends requests through the CRT, which the SDK finds or downloads, so it doesn't need libcurl or OpenSSL. To build with libcurl instead (`-DUSE_CRT_HTTP_CLIENT=OFF`) on Linux, you must have the header files for libcurl. The packages are typically available in your package manager.

Debian based Linux distributions example:
   `sudo apt-get install libcurl-dev`

RPM based Linux distributions example:
   `sudo [yum|dnf|zypper] install libcurl-devel`

The SDK compresses requests with zlib for the AWS services that support gzip. Like the CRT, it uses an installed zlib when CMake finds one and otherwise downloads it while configuring.

### Building for MacOS

Building for macOS is largely the same as building on a *nix system except for how the system consumes the curl dependency and compilers.

You must install the [xcode command line tools](https://mac.install.guide/commandlinetools/4.html). This is required for Apple clang and gcc. This also installs libcurl as well.

> :warning: If you are using macOS Sonoma, there is a [known issue](https://github.com/aws/aws-sdk-cpp/issues/2804) where using libcurl version 8.4.0 on macOS can lead to issues. [This issue is being tracked with curl and Apple](https://github.com/curl/curl/issues/12525). In the meanwhile, please use an updated version of [curl from Homebrew](https://formulae.brew.sh/formula/curl). You can include this in your project via the CMAKE_PREFIX_PATH.
>
> ```
> cmake -DCMAKE_PREFIX_PATH="/opt/homebrew/opt/curl/" \
>  -DBUILD_ONLY="s3" \
>  -DCMAKE_INSTALL_PREFIX="~/sdk-install" \
>  ..
> ```

### Building for Android
To build for Android, use the CMake toolchain file that comes with the Android NDK.

   ```sh
   cmake <path-to-root-of-this-source-code> \
    -DCMAKE_TOOLCHAIN_FILE=<path-to-ndk>/build/cmake/android.toolchain.cmake \
    -DANDROID_ABI=arm64-v8a \
    -DANDROID_PLATFORM=<api-level> \
    -DBUILD_ONLY="s3"
   ```

A shared build, with `-DBUILD_SHARED_LIBS=ON`, also needs `-DANDROID_STL=c++_shared`, because the NDK requires the shared C++ library when an app loads more than one shared library that uses it.

### Building aws-sdk-cpp - Using vcpkg

You can download and install aws-sdk-cpp using the [vcpkg](https://github.com/Microsoft/vcpkg) dependency manager:

    git clone https://github.com/Microsoft/vcpkg.git
    cd vcpkg
    ./bootstrap-vcpkg.sh
    ./vcpkg integrate install
    ./vcpkg install aws-sdk-cpp

The aws-sdk-cpp port in vcpkg is kept up to date by Microsoft team members and community contributors. If the version is out of date, please [create an issue or pull request](https://github.com/Microsoft/vcpkg) on the vcpkg repository.

### Building aws-sdk-cpp - Using Conan

You can download and install aws-sdk-cpp using [Conan](https://conan.io/). Use the following command:

    conan install --requires="aws-sdk-cpp/[*]" --build="aws-*"

The aws-sdk-cpp Conan recipe is kept up to date by JFrog's Conan team members and community contributors.
If the version is out of date, please [create an issue or pull request](https://github.com/conan-io/conan-center-index) on the ConanCenterIndex repository.

# Maintenance and support for SDK major versions

For information about maintenance and support for SDK major versions and our underlying dependencies, see the following in the AWS SDKs and Tools Shared Configuration and Credentials Reference Guide

* [AWS SDKs and Tools Maintenance Policy](https://docs.aws.amazon.com/credref/latest/refdocs/maint-policy.html)
* [AWS SDKs and Tools Version Support Matrix](https://docs.aws.amazon.com/credref/latest/refdocs/version-support-matrix.html)


# Getting Help

The best way to interact with our team is through GitHub. You can open a [discussion](https://github.com/aws/aws-sdk-cpp/discussions/new/choose) for guidance questions or an [issue](https://github.com/aws/aws-sdk-cpp/issues/new/choose) for bug reports or feature requests.

You may also find help on community resources such as [StackOverFlow](https://stackoverflow.com/) with the tag [#aws-sdk-cpp](https://stackoverflow.com/questions/tagged/aws-sdk-cpp). If you have a support plan with [AWS Support](https://aws.amazon.com/premiumsupport/), you can also create a new support case.

Please make sure to check out our resources too before opening an issue:
* [Developer Guide](https://docs.aws.amazon.com/sdk-for-cpp/v1/developer-guide/welcome.html) and [API reference](http://sdk.amazonaws.com/cpp/api/LATEST/index.html)
* [Changelog](./CHANGELOG.md) for recent breaking changes.
* [Contribution](./CONTRIBUTING.md) guide.
* [samples repo](https://github.com/awsdocs/aws-doc-sdk-examples/tree/master/cpp).


# Using the SDK and Other Topics
* Other docs for how to build the sdk
  * [CMake Parameters](./docs/CMake_Parameters.md)
  * [Toolchain policy](./docs/Toolchain_Policy.md)
  * [Add as CMake external project](./docs/CMake_External_Project.md)
  * [Building on an EC2 instance](https://github.com/aws/aws-sdk-cpp/wiki/Building-the-SDK-from-source-on-EC2)
  * [Visual Studio building and debugging](./docs/Visual_Studio_building_and_debugging.md)
* SDK usage
  * [API Docs](https://sdk.amazonaws.com/cpp/api/LATEST/index.html)
  * [Using the SDK](./docs/SDK_usage_guide.md)
  * [Credentials Providers](./docs/Credentials_Providers.md)
  * [Client Configuration Parameters](./docs/ClientConfiguration_Parameters.md)
  * [Service Client](./docs/Service_Client.md)
  * [Memory Management](./docs/Memory_Management.md)
  * [Advanced Topics](./docs/Advanced_topics.md)
* [Coding Standards](./docs/CODING_STANDARDS.md)
* [License](./LICENSE)
* [Code of Conduct](./CODE_OF_CONDUCT.md)
