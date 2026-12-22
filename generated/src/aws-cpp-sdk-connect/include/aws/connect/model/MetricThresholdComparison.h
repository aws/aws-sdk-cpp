/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Connect {
namespace Model {
enum class MetricThresholdComparison { NOT_SET, LESSER, LESSER_OR_EQUAL, GREATER };

namespace MetricThresholdComparisonMapper {
AWS_CONNECT_API MetricThresholdComparison GetMetricThresholdComparisonForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForMetricThresholdComparison(MetricThresholdComparison value);
}  // namespace MetricThresholdComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
