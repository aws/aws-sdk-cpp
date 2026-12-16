/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/interconnect/Interconnect_EXPORTS.h>

namespace Aws {
namespace Interconnect {
namespace Model {
enum class EstimatedInstallationTimeUnit { NOT_SET, CALENDAR_DAYS, BUSINESS_DAYS, WEEKS };

namespace EstimatedInstallationTimeUnitMapper {
AWS_INTERCONNECT_API EstimatedInstallationTimeUnit GetEstimatedInstallationTimeUnitForName(const Aws::String& name);

AWS_INTERCONNECT_API Aws::String GetNameForEstimatedInstallationTimeUnit(EstimatedInstallationTimeUnit value);
}  // namespace EstimatedInstallationTimeUnitMapper
}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
