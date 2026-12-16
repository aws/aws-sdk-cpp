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
enum class HealthStatusReason { NOT_SET, PENDING, STALE, NOT_APPLICABLE, PROBATION, SHUTDOWN };

namespace HealthStatusReasonMapper {
AWS_SESV2_API HealthStatusReason GetHealthStatusReasonForName(const Aws::String& name);

AWS_SESV2_API Aws::String GetNameForHealthStatusReason(HealthStatusReason value);
}  // namespace HealthStatusReasonMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
