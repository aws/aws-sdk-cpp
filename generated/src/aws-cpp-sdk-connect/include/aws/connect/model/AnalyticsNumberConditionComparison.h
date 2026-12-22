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
enum class AnalyticsNumberConditionComparison { NOT_SET, LESSER, LESSER_OR_EQUAL, GREATER, GREATER_OR_EQUAL, BETWEEN, EQUAL };

namespace AnalyticsNumberConditionComparisonMapper {
AWS_CONNECT_API AnalyticsNumberConditionComparison GetAnalyticsNumberConditionComparisonForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsNumberConditionComparison(AnalyticsNumberConditionComparison value);
}  // namespace AnalyticsNumberConditionComparisonMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
