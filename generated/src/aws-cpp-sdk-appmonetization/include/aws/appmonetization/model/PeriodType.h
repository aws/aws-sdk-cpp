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
enum class PeriodType { NOT_SET, MONTHLY };

namespace PeriodTypeMapper {
AWS_APPMONETIZATION_API PeriodType GetPeriodTypeForName(const Aws::String& name);

AWS_APPMONETIZATION_API Aws::String GetNameForPeriodType(PeriodType value);
}  // namespace PeriodTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
