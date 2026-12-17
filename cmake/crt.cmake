# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.
#

set(AWSSDK_CRT_VERSION "v0.44.4")
set(AWSSDK_CRT_COMMIT "07b1d9a9c0ba16551f6184739fd19f2d0f2f986d")
set(AWSSDK_CRT_LIBS
        "aws-c-auth awslabs/aws-c-auth 7d87eede281b4d096c6ad98d5bbdd92a8f5e9ac5 v1.0.4"
        "aws-c-cal awslabs/aws-c-cal 2441187f3bdbe0f0fe7fa5dd1736be98227ad556 v1.0.0"
        "aws-c-common awslabs/aws-c-common 45e9307382f196175f0dbb832a178570924bda96 v1.0.5"
        "aws-c-compression awslabs/aws-c-compression 891312c058e69a4d55f569f79dde1ee221982532 v1.0.0"
        "aws-c-event-stream awslabs/aws-c-event-stream d32600bfecc6616cab0c478f96ea5a779f03e05e v1.0.0"
        "aws-c-http awslabs/aws-c-http d19eabf4c5dc78ee1e07033a5015e9d50d04ec31 v1.1.1"
        "aws-c-io awslabs/aws-c-io eac372568ea06c999cb26c4db996633c84b4e86d v1.1.2"
        "aws-c-mqtt awslabs/aws-c-mqtt 96af751fa58d4d6704881463a4d6895b107268ed v1.1.2"
        "aws-c-s3 awslabs/aws-c-s3 bc923d67e7aa85fa715c46bd95c0c5711148873c v1.5.2"
        "aws-c-sdkutils awslabs/aws-c-sdkutils 66a79c011dbe057fcc6e9620f93a52c2c29843e8 v1.0.1"
        "aws-checksums awslabs/aws-checksums 12cd22e81543b8547132762023076ab6afa25559 v1.0.1"
        "aws-lc awslabs/aws-lc cd481c207e38f06aeb5766f4a1cdfce10a4c0af8 v5.12.0"
        "s2n awslabs/s2n e7ce83a27fa9525515a621754a7183a51c80246b v1.7.13")

#[[
Puts aws-crt-cpp at AWSSDK_CRT_COMMIT in <dir>, with each library in AWSSDK_CRT_LIBS at its commit under <dir>/crt,
downloaded as GitHub archives, without git. Does nothing when <dir> already holds that commit.
]]
function(aws_sdk_download_crt dir)
    set(marker "${dir}/.awssdk-crt-commit")
    if (EXISTS "${marker}")
        file(READ "${marker}" downloaded)
        if (downloaded STREQUAL AWSSDK_CRT_COMMIT)
            return()
        endif ()
    endif ()
    file(REMOVE_RECURSE "${dir}")
    _aws_sdk_download_github_archive(awslabs/aws-crt-cpp ${AWSSDK_CRT_COMMIT} "${dir}")
    file(REMOVE_RECURSE "${dir}/crt")
    file(MAKE_DIRECTORY "${dir}/crt")
    foreach (lib IN LISTS AWSSDK_CRT_LIBS)
        string(REPLACE " " ";" lib "${lib}")
        list(GET lib 0 name)
        list(GET lib 1 repo)
        list(GET lib 2 commit)
        _aws_sdk_download_github_archive(${repo} ${commit} "${dir}/crt/${name}")
    endforeach ()
    file(WRITE "${marker}" "${AWSSDK_CRT_COMMIT}")
endfunction()

#[[
Downloads the GitHub repository <repo> at <commit> as a zip archive and unpacks it as <dir>, which must not exist.
]]
function(_aws_sdk_download_github_archive repo commit dir)
    message(STATUS "Downloading ${repo} at ${commit}")
    get_filename_component(parent "${dir}" DIRECTORY)
    set(archive "${parent}/${commit}.zip")
    set(unpacked "${parent}/${commit}-unpacked")
    file(DOWNLOAD "https://github.com/${repo}/archive/${commit}.zip" "${archive}" STATUS status TLS_VERIFY ON)
    list(GET status 0 code)
    if (NOT code EQUAL 0)
        list(GET status 1 reason)
        file(REMOVE "${archive}")
        message(FATAL_ERROR "Downloading ${repo} at ${commit} failed: ${reason}")
    endif ()
    file(REMOVE_RECURSE "${unpacked}")
    file(MAKE_DIRECTORY "${unpacked}")
    execute_process(COMMAND "${CMAKE_COMMAND}" -E tar xf "${archive}" WORKING_DIRECTORY "${unpacked}"
            RESULT_VARIABLE result)
    if (NOT result EQUAL 0)
        message(FATAL_ERROR "Unpacking ${repo} at ${commit} failed")
    endif ()
    file(GLOB top "${unpacked}/*")
    file(RENAME "${top}" "${dir}")
    file(REMOVE_RECURSE "${unpacked}" "${archive}")
endfunction()
