/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentOutcomePeriod.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentOutcomePeriodMapper {

static const int ONE_HOUR_HASH = HashingUtils::HashString("ONE_HOUR");
static const int ONE_DAY_HASH = HashingUtils::HashString("ONE_DAY");

AssessmentOutcomePeriod GetAssessmentOutcomePeriodForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ONE_HOUR_HASH) {
    return AssessmentOutcomePeriod::ONE_HOUR;
  } else if (hashCode == ONE_DAY_HASH) {
    return AssessmentOutcomePeriod::ONE_DAY;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentOutcomePeriod>(hashCode);
  }

  return AssessmentOutcomePeriod::NOT_SET;
}

Aws::String GetNameForAssessmentOutcomePeriod(AssessmentOutcomePeriod enumValue) {
  switch (enumValue) {
    case AssessmentOutcomePeriod::NOT_SET:
      return {};
    case AssessmentOutcomePeriod::ONE_HOUR:
      return "ONE_HOUR";
    case AssessmentOutcomePeriod::ONE_DAY:
      return "ONE_DAY";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentOutcomePeriodMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
