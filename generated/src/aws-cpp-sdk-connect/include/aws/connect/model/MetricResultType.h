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
enum class MetricResultType { NOT_SET, INTERVAL, SNAPSHOT };

namespace MetricResultTypeMapper {
AWS_CONNECT_API MetricResultType GetMetricResultTypeForName(const Aws::String& name);

AWS_CONNECT_API Aws::String GetNameForMetricResultType(MetricResultType value);
}  // namespace MetricResultTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
