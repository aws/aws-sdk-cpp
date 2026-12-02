/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/cloudextensions/model/UpdateStrategy.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace CloudExtensions {
namespace Model {
namespace UpdateStrategyMapper {

static const int AUTOMATIC_HASH = HashingUtils::HashString("AUTOMATIC");
static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");

UpdateStrategy GetUpdateStrategyForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AUTOMATIC_HASH) {
    return UpdateStrategy::AUTOMATIC;
  } else if (hashCode == MANUAL_HASH) {
    return UpdateStrategy::MANUAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UpdateStrategy>(hashCode);
  }

  return UpdateStrategy::NOT_SET;
}

Aws::String GetNameForUpdateStrategy(UpdateStrategy enumValue) {
  switch (enumValue) {
    case UpdateStrategy::NOT_SET:
      return {};
    case UpdateStrategy::AUTOMATIC:
      return "AUTOMATIC";
    case UpdateStrategy::MANUAL:
      return "MANUAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UpdateStrategyMapper
}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
