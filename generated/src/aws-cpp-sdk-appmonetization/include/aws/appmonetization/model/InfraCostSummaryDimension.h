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
enum class InfraCostSummaryDimension { NOT_SET, SERVICE, USER, TIME };

namespace InfraCostSummaryDimensionMapper {
AWS_APPMONETIZATION_API InfraCostSummaryDimension GetInfraCostSummaryDimensionForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForInfraCostSummaryDimension(InfraCostSummaryDimension value);
}  // namespace InfraCostSummaryDimensionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
