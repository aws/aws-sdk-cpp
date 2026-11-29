/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/s3tables/S3Tables_EXPORTS.h>

namespace Aws {
namespace S3Tables {
namespace Model {
enum class ChecksumAlgorithm { NOT_SET, CRC32, CRC32C, CRC64NVME, SHA1, SHA256 };

namespace ChecksumAlgorithmMapper {
AWS_S3TABLES_API ChecksumAlgorithm GetChecksumAlgorithmForName(const Aws::String& name);

AWS_S3TABLES_API Aws::String GetNameForChecksumAlgorithm(ChecksumAlgorithm value);
}  // namespace ChecksumAlgorithmMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
