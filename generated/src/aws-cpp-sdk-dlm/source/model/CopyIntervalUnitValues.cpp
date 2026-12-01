/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/dlm/model/CopyIntervalUnitValues.h>

using namespace Aws::Utils;

namespace Aws {
namespace DLM {
namespace Model {
namespace CopyIntervalUnitValuesMapper {

static const int HOURS_HASH = HashingUtils::HashString("HOURS");
static const int DAYS_HASH = HashingUtils::HashString("DAYS");

CopyIntervalUnitValues GetCopyIntervalUnitValuesForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HOURS_HASH) {
    return CopyIntervalUnitValues::HOURS;
  } else if (hashCode == DAYS_HASH) {
    return CopyIntervalUnitValues::DAYS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<CopyIntervalUnitValues>(hashCode);
  }

  return CopyIntervalUnitValues::NOT_SET;
}

Aws::String GetNameForCopyIntervalUnitValues(CopyIntervalUnitValues enumValue) {
  switch (enumValue) {
    case CopyIntervalUnitValues::NOT_SET:
      return {};
    case CopyIntervalUnitValues::HOURS:
      return "HOURS";
    case CopyIntervalUnitValues::DAYS:
      return "DAYS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace CopyIntervalUnitValuesMapper
}  // namespace Model
}  // namespace DLM
}  // namespace Aws
