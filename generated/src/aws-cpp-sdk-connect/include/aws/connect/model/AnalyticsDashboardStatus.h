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
enum class AnalyticsDashboardStatus { NOT_SET, PUBLISHED, SAVED };

namespace AnalyticsDashboardStatusMapper {
AWS_CONNECT_API AnalyticsDashboardStatus GetAnalyticsDashboardStatusForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForAnalyticsDashboardStatus(AnalyticsDashboardStatus value);
}  // namespace AnalyticsDashboardStatusMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
