/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentTrigger.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentTriggerMapper {

static const int SCHEDULE_HASH = HashingUtils::HashString("SCHEDULE");
static const int DETECTED_CHANGE_HASH = HashingUtils::HashString("DETECTED_CHANGE");
static const int USER_ACTION_HASH = HashingUtils::HashString("USER_ACTION");

AssessmentTrigger GetAssessmentTriggerForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == SCHEDULE_HASH) {
    return AssessmentTrigger::SCHEDULE;
  } else if (hashCode == DETECTED_CHANGE_HASH) {
    return AssessmentTrigger::DETECTED_CHANGE;
  } else if (hashCode == USER_ACTION_HASH) {
    return AssessmentTrigger::USER_ACTION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentTrigger>(hashCode);
  }

  return AssessmentTrigger::NOT_SET;
}

Aws::String GetNameForAssessmentTrigger(AssessmentTrigger enumValue) {
  switch (enumValue) {
    case AssessmentTrigger::NOT_SET:
      return {};
    case AssessmentTrigger::SCHEDULE:
      return "SCHEDULE";
    case AssessmentTrigger::DETECTED_CHANGE:
      return "DETECTED_CHANGE";
    case AssessmentTrigger::USER_ACTION:
      return "USER_ACTION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentTriggerMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
