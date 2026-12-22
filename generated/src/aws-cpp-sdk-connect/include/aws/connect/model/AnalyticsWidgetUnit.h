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
enum class AnalyticsWidgetUnit { NOT_SET, SECONDS, MINUTES, HOURS, DAYS };

namespace AnalyticsWidgetUnitMapper {
AWS_CONNECT_API AnalyticsWidgetUnit GetAnalyticsWidgetUnitForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsWidgetUnit(AnalyticsWidgetUnit value);
}  // namespace AnalyticsWidgetUnitMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
