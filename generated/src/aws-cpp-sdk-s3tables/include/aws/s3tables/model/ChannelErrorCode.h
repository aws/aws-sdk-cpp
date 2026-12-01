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
enum class ChannelErrorCode { NOT_SET, kms_key_disabled, kms_access_denied, kms_key_not_found };

namespace ChannelErrorCodeMapper {
AWS_S3TABLES_API ChannelErrorCode GetChannelErrorCodeForName(const Aws::String& name);

AWS_S3TABLES_API Aws::String GetNameForChannelErrorCode(ChannelErrorCode value);
}  // namespace ChannelErrorCodeMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
