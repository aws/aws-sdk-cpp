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
enum class SloSortOrder { NOT_SET, ASC, DESC };

namespace SloSortOrderMapper {
AWS_CLOUDWATCHOMNI_API SloSortOrder GetSloSortOrderForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSloSortOrder(SloSortOrder value);
}  // namespace SloSortOrderMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
