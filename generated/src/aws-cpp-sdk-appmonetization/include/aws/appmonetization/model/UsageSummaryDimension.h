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
enum class UsageSummaryDimension { NOT_SET, METRIC, USER, TIME };

namespace UsageSummaryDimensionMapper {
AWS_APPMONETIZATION_API UsageSummaryDimension GetUsageSummaryDimensionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForUsageSummaryDimension(UsageSummaryDimension value);
}  // namespace UsageSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
