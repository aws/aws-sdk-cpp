/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentOutcomeStat.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentOutcomeStatMapper {

static const int LAST_HASH = HashingUtils::HashString("LAST");
static const int MAX_HASH = HashingUtils::HashString("MAX");
static const int MIN_HASH = HashingUtils::HashString("MIN");
static const int AVG_HASH = HashingUtils::HashString("AVG");

AssessmentOutcomeStat GetAssessmentOutcomeStatForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LAST_HASH) {
    return AssessmentOutcomeStat::LAST;
  } else if (hashCode == MAX_HASH) {
    return AssessmentOutcomeStat::MAX;
  } else if (hashCode == MIN_HASH) {
    return AssessmentOutcomeStat::MIN;
  } else if (hashCode == AVG_HASH) {
    return AssessmentOutcomeStat::AVG;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentOutcomeStat>(hashCode);
  }

  return AssessmentOutcomeStat::NOT_SET;
}

Aws::String GetNameForAssessmentOutcomeStat(AssessmentOutcomeStat enumValue) {
  switch (enumValue) {
    case AssessmentOutcomeStat::NOT_SET:
      return {};
    case AssessmentOutcomeStat::LAST:
      return "LAST";
    case AssessmentOutcomeStat::MAX:
      return "MAX";
    case AssessmentOutcomeStat::MIN:
      return "MIN";
    case AssessmentOutcomeStat::AVG:
      return "AVG";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentOutcomeStatMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
