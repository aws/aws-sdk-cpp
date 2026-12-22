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
enum class AnalyticsWidgetStatus { NOT_SET, PUBLISHED, SAVED };

namespace AnalyticsWidgetStatusMapper {
AWS_CONNECT_API AnalyticsWidgetStatus GetAnalyticsWidgetStatusForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsWidgetStatus(AnalyticsWidgetStatus value);
}  // namespace AnalyticsWidgetStatusMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
