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
enum class AggregationLevel { NOT_SET, FRAMEWORK, CONTROL };

namespace AggregationLevelMapper {
AWS_ASSURANCE_API AggregationLevel GetAggregationLevelForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForAggregationLevel(AggregationLevel value);
}  // namespace AggregationLevelMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
