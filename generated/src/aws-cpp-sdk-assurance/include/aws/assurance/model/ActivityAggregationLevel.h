/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class ActivityAggregationLevel { NOT_SET, ACTION, RESOURCE, SESSION };

namespace ActivityAggregationLevelMapper {
AWS_ASSURANCE_API ActivityAggregationLevel GetActivityAggregationLevelForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForActivityAggregationLevel(ActivityAggregationLevel value);
}  // namespace ActivityAggregationLevelMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
