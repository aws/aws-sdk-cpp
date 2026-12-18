# amazonlinux:2023 multi-arch index; bump deliberately.
FROM public.ecr.aws/amazonlinux/amazonlinux:2023@sha256:5c38fd85b00ce8c094315d9b71f671f880052314a22bd25f1a027821bf61d9d7

RUN dnf install -y \
        clang18 compiler-rt18 findutils gawk git glibc-langpack-de libcurl-devel llvm18 ninja-build openssl-devel procps-ng python3-pip zlib-devel \
    && dnf clean all \
    && rm -rf /var/cache/dnf

# The distribution CMake is 3.22; FuzzTest needs 3.25.
RUN python3 -m pip install --no-cache-dir cmake==3.31.6

ENV CC=clang-18 CXX=clang++-18 ASAN_SYMBOLIZER_PATH=/usr/bin/llvm-symbolizer-18
WORKDIR /src
