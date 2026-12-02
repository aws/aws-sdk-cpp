/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/appmonetization/model/PlanStage.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AppMonetization {
namespace Model {
namespace PlanStageMapper {

static const int DRAFT_HASH = HashingUtils::HashString("DRAFT");
static const int PUBLISHED_HASH = HashingUtils::HashString("PUBLISHED");

PlanStage GetPlanStageForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DRAFT_HASH) {
    return PlanStage::DRAFT;
  } else if (hashCode == PUBLISHED_HASH) {
    return PlanStage::PUBLISHED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<PlanStage>(hashCode);
  }

  return PlanStage::NOT_SET;
}

Aws::String GetNameForPlanStage(PlanStage enumValue) {
  switch (enumValue) {
    case PlanStage::NOT_SET:
      return {};
    case PlanStage::DRAFT:
      return "DRAFT";
    case PlanStage::PUBLISHED:
      return "PUBLISHED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace PlanStageMapper
}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
