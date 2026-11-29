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
enum class CostType { NOT_SET, ESTIMATE, ACTUAL };

namespace CostTypeMapper {
AWS_APPMONETIZATION_API CostType GetCostTypeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForCostType(CostType value);
}  // namespace CostTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
