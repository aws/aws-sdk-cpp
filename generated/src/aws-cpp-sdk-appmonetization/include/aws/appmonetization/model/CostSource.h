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
enum class CostSource { NOT_SET, ACTUALS, LIVE, ESTIMATE, NONE };

namespace CostSourceMapper {
AWS_APPMONETIZATION_API CostSource GetCostSourceForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForCostSource(CostSource value);
}  // namespace CostSourceMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
