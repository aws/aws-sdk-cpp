/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationActionMode.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationActionModeMapper {

static const int MANUAL_HASH = HashingUtils::HashString("MANUAL");
static const int AUTO_HASH = HashingUtils::HashString("AUTO");

RecommendationActionMode GetRecommendationActionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == MANUAL_HASH) {
    return RecommendationActionMode::MANUAL;
  } else if (hashCode == AUTO_HASH) {
    return RecommendationActionMode::AUTO;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationActionMode>(hashCode);
  }

  return RecommendationActionMode::NOT_SET;
}

Aws::String GetNameForRecommendationActionMode(RecommendationActionMode enumValue) {
  switch (enumValue) {
    case RecommendationActionMode::NOT_SET:
      return {};
    case RecommendationActionMode::MANUAL:
      return "MANUAL";
    case RecommendationActionMode::AUTO:
      return "AUTO";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationActionModeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
