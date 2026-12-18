# Building the SDK Inside Your Project

CMake's `FetchContent` downloads the SDK's source and builds it as part of your project. Set SDK options before `FetchContent_MakeAvailable`, the same ones listed in [CMake Parameters](./CMake_Parameters.md).

```cmake
cmake_minimum_required(VERSION 3.17)
project(app CXX)

include(FetchContent)
FetchContent_Declare(AWSSDK
    URL https://github.com/aws/aws-sdk-cpp/archive/refs/tags/<version>.tar.gz
    URL_HASH SHA256=<hash>)
set(BUILD_ONLY s3)
set(AWSSDK_INSTALL OFF)
FetchContent_MakeAvailable(AWSSDK)

add_executable(app main.cpp)
target_link_libraries(app PRIVATE AWS::s3)
```

`BUILD_ONLY` builds only the clients you use. `AWSSDK_INSTALL OFF` keeps the SDK out of your project's install. Leave it on if you build the SDK as shared libraries and ship them with your app.
