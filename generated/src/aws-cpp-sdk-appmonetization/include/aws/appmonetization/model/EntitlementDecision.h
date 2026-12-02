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
enum class EntitlementDecision { NOT_SET, ALLOW, DENY };

namespace EntitlementDecisionMapper {
AWS_APPMONETIZATION_API EntitlementDecision GetEntitlementDecisionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForEntitlementDecision(EntitlementDecision value);
}  // namespace EntitlementDecisionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
