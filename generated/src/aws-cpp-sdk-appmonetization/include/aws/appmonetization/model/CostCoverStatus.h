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
enum class CostCoverStatus { NOT_SET, MODELED, COVERED, ARITHMETIC, NOT_CHECKED };

namespace CostCoverStatusMapper {
AWS_APPMONETIZATION_API CostCoverStatus GetCostCoverStatusForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForCostCoverStatus(CostCoverStatus value);
}  // namespace CostCoverStatusMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
