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
enum class ChannelState { NOT_SET, active, failing };

namespace ChannelStateMapper {
AWS_S3TABLES_API ChannelState GetChannelStateForName(const Aws::String& name);

AWS_S3TABLES_API Aws::String GetNameForChannelState(ChannelState value);
}  // namespace ChannelStateMapper
}  // namespace Model
}  // namespace S3Tables
}  // namespace Aws
