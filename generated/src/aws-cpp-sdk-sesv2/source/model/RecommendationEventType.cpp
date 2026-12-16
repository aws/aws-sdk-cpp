/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/sesv2/model/RecommendationEventType.h>

using namespace Aws::Utils;

namespace Aws {
namespace SESV2 {
namespace Model {
namespace RecommendationEventTypeMapper {

static const int EVIDENCE_HASH = HashingUtils::HashString("EVIDENCE");
static const int ACTION_HASH = HashingUtils::HashString("ACTION");
static const int OUTCOME_HASH = HashingUtils::HashString("OUTCOME");

RecommendationEventType GetRecommendationEventTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EVIDENCE_HASH) {
    return RecommendationEventType::EVIDENCE;
  } else if (hashCode == ACTION_HASH) {
    return RecommendationEventType::ACTION;
  } else if (hashCode == OUTCOME_HASH) {
    return RecommendationEventType::OUTCOME;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecommendationEventType>(hashCode);
  }

  return RecommendationEventType::NOT_SET;
}

Aws::String GetNameForRecommendationEventType(RecommendationEventType enumValue) {
  switch (enumValue) {
    case RecommendationEventType::NOT_SET:
      return {};
    case RecommendationEventType::EVIDENCE:
      return "EVIDENCE";
    case RecommendationEventType::ACTION:
      return "ACTION";
    case RecommendationEventType::OUTCOME:
      return "OUTCOME";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecommendationEventTypeMapper
}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
