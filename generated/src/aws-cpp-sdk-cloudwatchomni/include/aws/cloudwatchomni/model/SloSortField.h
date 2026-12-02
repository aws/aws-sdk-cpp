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
enum class SloSortField { NOT_SET, NAME, STATE };

namespace SloSortFieldMapper {
AWS_CLOUDWATCHOMNI_API SloSortField GetSloSortFieldForName(const Aws::String& name);

AWS_CLOUDWATCHOMNI_API Aws::String GetNameForSloSortField(SloSortField value);
}  // namespace SloSortFieldMapper
}  // namespace Model
}  // namespace CloudWatchOmni
}  // namespace Aws
