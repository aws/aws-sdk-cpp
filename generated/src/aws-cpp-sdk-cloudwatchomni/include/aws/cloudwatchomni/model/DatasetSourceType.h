/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudwatchomni/CloudWatchOmni_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace CloudWatchOmni {
namespace Model {
enum class DatasetSourceType { NOT_SET, AGENTCORE, FILE, OTHER };

namespace DatasetSourceTypeMapper {
AWS_CLOUDWATCHOMNI_API DatasetSourceType GetDatasetSourceTypeForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForDatasetSourceType(DatasetSourceType value);
}  // namespace DatasetSourceTypeMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
