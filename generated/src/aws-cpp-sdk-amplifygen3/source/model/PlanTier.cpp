/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/PlanTier.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {
namespace PlanTierMapper {

static const int BASIC_HASH = HashingUtils::HashString("BASIC");
static const int PRO_HASH = HashingUtils::HashString("PRO");

PlanTier GetPlanTierForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BASIC_HASH) {
    return PlanTier::BASIC;
  } else if (hashCode == PRO_HASH) {
    return PlanTier::PRO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PlanTier>(hashCode);
  }

  return PlanTier::NOT_SET;
}

Aws::String GetNameForPlanTier(PlanTier enumValue) {
  switch (enumValue) {
    case PlanTier::NOT_SET:
      return {};
    case PlanTier::BASIC:
      return "BASIC";
    case PlanTier::PRO:
      return "PRO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PlanTierMapper
}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
