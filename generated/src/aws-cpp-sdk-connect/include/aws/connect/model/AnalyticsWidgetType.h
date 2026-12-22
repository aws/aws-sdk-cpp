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
enum class AnalyticsWidgetType { NOT_SET, CUSTOMER_MANAGED, AWS_MANAGED };

namespace AnalyticsWidgetTypeMapper {
AWS_CONNECT_API AnalyticsWidgetType GetAnalyticsWidgetTypeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsWidgetType(AnalyticsWidgetType value);
}  // namespace AnalyticsWidgetTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
