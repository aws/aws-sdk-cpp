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
enum class SubscriptionSummaryDimension { NOT_SET, STATUS, PLAN };

namespace SubscriptionSummaryDimensionMapper {
AWS_APPMONETIZATION_API SubscriptionSummaryDimension GetSubscriptionSummaryDimensionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForSubscriptionSummaryDimension(SubscriptionSummaryDimension value);
}  // namespace SubscriptionSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
