/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/backup-external/model/SizingIntervalUnit.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BackupExternal {
namespace Model {
namespace SizingIntervalUnitMapper {

static const int HOURS_HASH = HashingUtils::HashString("HOURS");
static const int DAYS_HASH = HashingUtils::HashString("DAYS");
static const int WEEKS_HASH = HashingUtils::HashString("WEEKS");
static const int MONTHS_HASH = HashingUtils::HashString("MONTHS");
static const int YEARS_HASH = HashingUtils::HashString("YEARS");

SizingIntervalUnit GetSizingIntervalUnitForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HOURS_HASH) {
    return SizingIntervalUnit::HOURS;
  } else if (hashCode == DAYS_HASH) {
    return SizingIntervalUnit::DAYS;
  } else if (hashCode == WEEKS_HASH) {
    return SizingIntervalUnit::WEEKS;
  } else if (hashCode == MONTHS_HASH) {
    return SizingIntervalUnit::MONTHS;
  } else if (hashCode == YEARS_HASH) {
    return SizingIntervalUnit::YEARS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SizingIntervalUnit>(hashCode);
  }

  return SizingIntervalUnit::NOT_SET;
}

Aws::String GetNameForSizingIntervalUnit(SizingIntervalUnit enumValue) {
  switch (enumValue) {
    case SizingIntervalUnit::NOT_SET:
      return {};
    case SizingIntervalUnit::HOURS:
      return "HOURS";
    case SizingIntervalUnit::DAYS:
      return "DAYS";
    case SizingIntervalUnit::WEEKS:
      return "WEEKS";
    case SizingIntervalUnit::MONTHS:
      return "MONTHS";
    case SizingIntervalUnit::YEARS:
      return "YEARS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SizingIntervalUnitMapper
}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
