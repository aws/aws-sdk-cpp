/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanInclusion.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PlanInclusionMapper {

static const int INCLUDE_HASH = HashingUtils::HashString("INCLUDE");
static const int EXCLUDE_HASH = HashingUtils::HashString("EXCLUDE");

PlanInclusion GetPlanInclusionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == INCLUDE_HASH) {
    return PlanInclusion::INCLUDE;
  } else if (hashCode == EXCLUDE_HASH) {
    return PlanInclusion::EXCLUDE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PlanInclusion>(hashCode);
  }

  return PlanInclusion::NOT_SET;
}

Aws::String GetNameForPlanInclusion(PlanInclusion enumValue) {
  switch (enumValue) {
    case PlanInclusion::NOT_SET:
      return {};
    case PlanInclusion::INCLUDE:
      return "INCLUDE";
    case PlanInclusion::EXCLUDE:
      return "EXCLUDE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PlanInclusionMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
