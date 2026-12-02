/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PeriodType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PeriodTypeMapper {

static const int MONTHLY_HASH = HashingUtils::HashString("MONTHLY");

PeriodType GetPeriodTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MONTHLY_HASH) {
    return PeriodType::MONTHLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PeriodType>(hashCode);
  }

  return PeriodType::NOT_SET;
}

Aws::String GetNameForPeriodType(PeriodType enumValue) {
  switch (enumValue) {
    case PeriodType::NOT_SET:
      return {};
    case PeriodType::MONTHLY:
      return "MONTHLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PeriodTypeMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
