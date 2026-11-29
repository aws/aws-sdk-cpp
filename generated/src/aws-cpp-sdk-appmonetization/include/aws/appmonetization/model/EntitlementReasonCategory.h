/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AppMonetization {
namespace Model {
enum class EntitlementReasonCategory { NOT_SET, CAPABILITY, USAGE, SYSTEM };

namespace EntitlementReasonCategoryMapper {
AWS_APPMONETIZATION_API EntitlementReasonCategory GetEntitlementReasonCategoryForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForEntitlementReasonCategory(EntitlementReasonCategory value);
}  // namespace EntitlementReasonCategoryMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
