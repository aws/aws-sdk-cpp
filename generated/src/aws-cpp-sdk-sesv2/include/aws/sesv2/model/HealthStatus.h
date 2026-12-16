/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>

namespace Aws {
namespace SESV2 {
namespace Model {
enum class HealthStatus { NOT_SET, HEALTHY, INFO, WARNING, INSUFFICIENT_DATA, DISABLED };

namespace HealthStatusMapper {
AWS_SESV2_API HealthStatus GetHealthStatusForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForHealthStatus(HealthStatus value);
}  // namespace HealthStatusMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
