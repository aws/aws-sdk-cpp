#!/bin/sh
# Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0.

set -eu

CRT_VERSION=v0.44.4
CRT_COMMIT=07b1d9a9c0ba16551f6184739fd19f2d0f2f986d
CRT_LIBS="
aws-c-auth awslabs/aws-c-auth 7d87eede281b4d096c6ad98d5bbdd92a8f5e9ac5 v1.0.4
aws-c-cal awslabs/aws-c-cal 2441187f3bdbe0f0fe7fa5dd1736be98227ad556 v1.0.0
aws-c-common awslabs/aws-c-common 45e9307382f196175f0dbb832a178570924bda96 v1.0.5
aws-c-compression awslabs/aws-c-compression 891312c058e69a4d55f569f79dde1ee221982532 v1.0.0
aws-c-event-stream awslabs/aws-c-event-stream d32600bfecc6616cab0c478f96ea5a779f03e05e v1.0.0
aws-c-http awslabs/aws-c-http d19eabf4c5dc78ee1e07033a5015e9d50d04ec31 v1.1.1
aws-c-io awslabs/aws-c-io eac372568ea06c999cb26c4db996633c84b4e86d v1.1.2
aws-c-mqtt awslabs/aws-c-mqtt 96af751fa58d4d6704881463a4d6895b107268ed v1.1.2
aws-c-s3 awslabs/aws-c-s3 bc923d67e7aa85fa715c46bd95c0c5711148873c v1.5.2
aws-c-sdkutils awslabs/aws-c-sdkutils 66a79c011dbe057fcc6e9620f93a52c2c29843e8 v1.0.1
aws-checksums awslabs/aws-checksums 12cd22e81543b8547132762023076ab6afa25559 v1.0.1
aws-lc awslabs/aws-lc cd481c207e38f06aeb5766f4a1cdfce10a4c0af8 v5.12.0
s2n awslabs/s2n e7ce83a27fa9525515a621754a7183a51c80246b v1.7.13
"

SDK_ROOT=$(cd "$(dirname "$0")" && pwd -P)
DEFAULT_DEST="$(dirname "${SDK_ROOT}")/aws-crt-cpp-${CRT_VERSION}"

# Prints how to call this script.
usage() {
    echo "Usage: $0 [DIR]"
    echo "Downloads aws-crt-cpp ${CRT_VERSION} and the libraries it builds into DIR, as zip files, without git."
    echo "DIR defaults to ${DEFAULT_DEST}."
}

# Downloads the zip of GitHub repository $2 at commit $3 and unpacks it as directory $4, with unzip, or with ditto on
# macOS. $1 names it in messages.
fetch() {
    echo "Downloading $1 ($3)"
    curl -fsSL "https://codeload.github.com/$2/zip/$3" -o "${WORK_DIR}/download.zip"
    mkdir "${WORK_DIR}/unpacked"
    if [ "${UNZIP}" = ditto ]; then
        ditto -x -k "${WORK_DIR}/download.zip" "${WORK_DIR}/unpacked"
    else
        unzip -q "${WORK_DIR}/download.zip" -d "${WORK_DIR}/unpacked"
    fi
    mv "${WORK_DIR}/unpacked"/* "$4"
    rmdir "${WORK_DIR}/unpacked"
    rm -f "${WORK_DIR}/download.zip"
}

case "${1:-}" in
    -h|--help) usage; exit 0 ;;
esac
if [ "$#" -gt 1 ]; then
    usage >&2
    exit 2
fi
if [ "$(uname -s)" = Darwin ]; then
    UNZIP=ditto
else
    UNZIP=unzip
fi
for tool in curl "${UNZIP}"; do
    if ! command -v "${tool}" >/dev/null 2>&1; then
        echo "$0: ${tool} is required" >&2
        exit 1
    fi
done

DEST="${1:-${DEFAULT_DEST}}"
if [ -e "${DEST}" ] && [ -n "$(ls -A "${DEST}")" ]; then
    echo "$0: ${DEST} already exists and isn't empty. Remove it or pass another folder." >&2
    exit 1
fi

WORK_DIR=$(mktemp -d "${TMPDIR:-/tmp}/prefetch-crt.XXXXXX")
trap 'rm -rf "${WORK_DIR}"' EXIT
trap 'exit 1' HUP INT TERM

TREE="${WORK_DIR}/aws-crt-cpp"
fetch "aws-crt-cpp ${CRT_VERSION}" awslabs/aws-crt-cpp "${CRT_COMMIT}" "${TREE}"
rm -rf "${TREE}/crt"
mkdir "${TREE}/crt"
while read -r name repo commit tag; do
    if [ -n "${name}" ]; then
        fetch "${name} ${tag}" "${repo}" "${commit}" "${TREE}/crt/${name}" </dev/null
    fi
done <<EOF
${CRT_LIBS}
EOF

if [ -d "${DEST}" ]; then
    rmdir "${DEST}"
fi
mkdir -p "$(dirname "${DEST}")"
mv "${TREE}" "${DEST}"
DEST=$(cd "${DEST}" && pwd -P)

echo
echo "aws-crt-cpp ${CRT_VERSION} is in ${DEST}. Configure the SDK with:"
echo "    -DFETCHCONTENT_SOURCE_DIR_AWS-CRT-CPP=${DEST} -DENFORCE_SUBMODULE_VERSIONS=OFF"
