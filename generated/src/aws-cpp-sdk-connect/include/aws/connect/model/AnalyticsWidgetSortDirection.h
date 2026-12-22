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
enum class AnalyticsWidgetSortDirection { NOT_SET, ASC, DESC };

namespace AnalyticsWidgetSortDirectionMapper {
AWS_CONNECT_API AnalyticsWidgetSortDirection GetAnalyticsWidgetSortDirectionForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsWidgetSortDirection(AnalyticsWidgetSortDirection value);
}  // namespace AnalyticsWidgetSortDirectionMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
