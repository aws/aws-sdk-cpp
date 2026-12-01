/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentModeMapper {

static const int SCHEDULED_HASH = HashingUtils::HashString("SCHEDULED");
static const int CONTINUOUS_HASH = HashingUtils::HashString("CONTINUOUS");

AssessmentMode GetAssessmentModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCHEDULED_HASH) {
    return AssessmentMode::SCHEDULED;
  } else if (hashCode == CONTINUOUS_HASH) {
    return AssessmentMode::CONTINUOUS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentMode>(hashCode);
  }

  return AssessmentMode::NOT_SET;
}

Aws::String GetNameForAssessmentMode(AssessmentMode enumValue) {
  switch (enumValue) {
    case AssessmentMode::NOT_SET:
      return {};
    case AssessmentMode::SCHEDULED:
      return "SCHEDULED";
    case AssessmentMode::CONTINUOUS:
      return "CONTINUOUS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentModeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
