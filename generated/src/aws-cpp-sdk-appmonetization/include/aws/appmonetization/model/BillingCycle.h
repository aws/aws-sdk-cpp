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
enum class BillingCycle { NOT_SET, MONTHLY, ANNUAL, ONE_TIME };

namespace BillingCycleMapper {
AWS_APPMONETIZATION_API BillingCycle GetBillingCycleForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForBillingCycle(BillingCycle value);
}  // namespace BillingCycleMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
