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
enum class AnalyticsDashboardType { NOT_SET, CUSTOMER_MANAGED, AWS_MANAGED };

namespace AnalyticsDashboardTypeMapper {
AWS_CONNECT_API AnalyticsDashboardType GetAnalyticsDashboardTypeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsDashboardType(AnalyticsDashboardType value);
}  // namespace AnalyticsDashboardTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
