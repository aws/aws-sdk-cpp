/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace ACM {
namespace Model {
enum class UsageTargetResourceType { NOT_SET, HOST, EKS_POD };

namespace UsageTargetResourceTypeMapper {
AWS_ACM_API UsageTargetResourceType GetUsageTargetResourceTypeForName(const Aws::String& name);

AWS_ACM_API Aws::String GetNameForUsageTargetResourceType(UsageTargetResourceType value);
}  // namespace UsageTargetResourceTypeMapper
}  // namespace Model
}  // namespace ACM
}  // namespace Aws
