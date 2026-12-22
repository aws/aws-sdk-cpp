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
enum class AnalyticsStringConditionComparison { NOT_SET, MATCHES_ANY, NOT_EXISTS };

namespace AnalyticsStringConditionComparisonMapper {
AWS_CONNECT_API AnalyticsStringConditionComparison GetAnalyticsStringConditionComparisonForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsStringConditionComparison(AnalyticsStringConditionComparison value);
}  // namespace AnalyticsStringConditionComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
