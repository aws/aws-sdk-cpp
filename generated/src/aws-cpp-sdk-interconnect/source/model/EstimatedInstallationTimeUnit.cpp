/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/interconnect/model/EstimatedInstallationTimeUnit.h>

using namespace Aws::Utils;

namespace Aws {
namespace Interconnect {
namespace Model {
namespace EstimatedInstallationTimeUnitMapper {

static const int CALENDAR_DAYS_HASH = HashingUtils::HashString("CALENDAR_DAYS");
static const int BUSINESS_DAYS_HASH = HashingUtils::HashString("BUSINESS_DAYS");
static const int WEEKS_HASH = HashingUtils::HashString("WEEKS");

EstimatedInstallationTimeUnit GetEstimatedInstallationTimeUnitForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CALENDAR_DAYS_HASH) {
    return EstimatedInstallationTimeUnit::CALENDAR_DAYS;
  } else if (hashCode == BUSINESS_DAYS_HASH) {
    return EstimatedInstallationTimeUnit::BUSINESS_DAYS;
  } else if (hashCode == WEEKS_HASH) {
    return EstimatedInstallationTimeUnit::WEEKS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EstimatedInstallationTimeUnit>(hashCode);
  }

  return EstimatedInstallationTimeUnit::NOT_SET;
}

Aws::String GetNameForEstimatedInstallationTimeUnit(EstimatedInstallationTimeUnit enumValue) {
  switch (enumValue) {
    case EstimatedInstallationTimeUnit::NOT_SET:
      return {};
    case EstimatedInstallationTimeUnit::CALENDAR_DAYS:
      return "CALENDAR_DAYS";
    case EstimatedInstallationTimeUnit::BUSINESS_DAYS:
      return "BUSINESS_DAYS";
    case EstimatedInstallationTimeUnit::WEEKS:
      return "WEEKS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EstimatedInstallationTimeUnitMapper
}  // namespace Model
}  // namespace Interconnect
}  // namespace Aws
