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
enum class RevenueSummaryDimension { NOT_SET, PLAN };

namespace RevenueSummaryDimensionMapper {
AWS_APPMONETIZATION_API RevenueSummaryDimension GetRevenueSummaryDimensionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForRevenueSummaryDimension(RevenueSummaryDimension value);
}  // namespace RevenueSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
