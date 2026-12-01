/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/ThirdPartyCostFrequency.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace ThirdPartyCostFrequencyMapper {

static const int MONTHLY_HASH = HashingUtils::HashString("MONTHLY");

ThirdPartyCostFrequency GetThirdPartyCostFrequencyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MONTHLY_HASH) {
    return ThirdPartyCostFrequency::MONTHLY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ThirdPartyCostFrequency>(hashCode);
  }

  return ThirdPartyCostFrequency::NOT_SET;
}

Aws::String GetNameForThirdPartyCostFrequency(ThirdPartyCostFrequency enumValue) {
  switch (enumValue) {
    case ThirdPartyCostFrequency::NOT_SET:
      return {};
    case ThirdPartyCostFrequency::MONTHLY:
      return "MONTHLY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ThirdPartyCostFrequencyMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
