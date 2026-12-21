/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connecthealth/model/BaseSectionName.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace ConnectHealth {
namespace Model {
namespace BaseSectionNameMapper {

static const int CHIEF_COMPLAINT_HASH = HashingUtils::HashString("CHIEF_COMPLAINT");
static const int HISTORY_OF_PRESENT_ILLNESS_HASH = HashingUtils::HashString("HISTORY_OF_PRESENT_ILLNESS");
static const int REVIEW_OF_SYSTEMS_HASH = HashingUtils::HashString("REVIEW_OF_SYSTEMS");
static const int PAST_MEDICAL_HISTORY_HASH = HashingUtils::HashString("PAST_MEDICAL_HISTORY");
static const int PAST_FAMILY_HISTORY_HASH = HashingUtils::HashString("PAST_FAMILY_HISTORY");
static const int PAST_SOCIAL_HISTORY_HASH = HashingUtils::HashString("PAST_SOCIAL_HISTORY");
static const int PHYSICAL_EXAMINATION_HASH = HashingUtils::HashString("PHYSICAL_EXAMINATION");
static const int DIAGNOSTIC_TESTING_HASH = HashingUtils::HashString("DIAGNOSTIC_TESTING");
static const int ASSESSMENT_HASH = HashingUtils::HashString("ASSESSMENT");
static const int PLAN_HASH = HashingUtils::HashString("PLAN");
static const int DATA_HASH = HashingUtils::HashString("DATA");
static const int GOAL_HASH = HashingUtils::HashString("GOAL");
static const int PROGRESS_HASH = HashingUtils::HashString("PROGRESS");
static const int INTERVENTION_HASH = HashingUtils::HashString("INTERVENTION");
static const int RESPONSE_HASH = HashingUtils::HashString("RESPONSE");
static const int SITUATION_HASH = HashingUtils::HashString("SITUATION");
static const int BEHAVIOR_HASH = HashingUtils::HashString("BEHAVIOR");
static const int SUBJECTIVE_HASH = HashingUtils::HashString("SUBJECTIVE");
static const int OBJECTIVE_HASH = HashingUtils::HashString("OBJECTIVE");

BaseSectionName GetBaseSectionNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CHIEF_COMPLAINT_HASH) {
    return BaseSectionName::CHIEF_COMPLAINT;
  } else if (hashCode == HISTORY_OF_PRESENT_ILLNESS_HASH) {
    return BaseSectionName::HISTORY_OF_PRESENT_ILLNESS;
  } else if (hashCode == REVIEW_OF_SYSTEMS_HASH) {
    return BaseSectionName::REVIEW_OF_SYSTEMS;
  } else if (hashCode == PAST_MEDICAL_HISTORY_HASH) {
    return BaseSectionName::PAST_MEDICAL_HISTORY;
  } else if (hashCode == PAST_FAMILY_HISTORY_HASH) {
    return BaseSectionName::PAST_FAMILY_HISTORY;
  } else if (hashCode == PAST_SOCIAL_HISTORY_HASH) {
    return BaseSectionName::PAST_SOCIAL_HISTORY;
  } else if (hashCode == PHYSICAL_EXAMINATION_HASH) {
    return BaseSectionName::PHYSICAL_EXAMINATION;
  } else if (hashCode == DIAGNOSTIC_TESTING_HASH) {
    return BaseSectionName::DIAGNOSTIC_TESTING;
  } else if (hashCode == ASSESSMENT_HASH) {
    return BaseSectionName::ASSESSMENT;
  } else if (hashCode == PLAN_HASH) {
    return BaseSectionName::PLAN;
  } else if (hashCode == DATA_HASH) {
    return BaseSectionName::DATA;
  } else if (hashCode == GOAL_HASH) {
    return BaseSectionName::GOAL;
  } else if (hashCode == PROGRESS_HASH) {
    return BaseSectionName::PROGRESS;
  } else if (hashCode == INTERVENTION_HASH) {
    return BaseSectionName::INTERVENTION;
  } else if (hashCode == RESPONSE_HASH) {
    return BaseSectionName::RESPONSE;
  } else if (hashCode == SITUATION_HASH) {
    return BaseSectionName::SITUATION;
  } else if (hashCode == BEHAVIOR_HASH) {
    return BaseSectionName::BEHAVIOR;
  } else if (hashCode == SUBJECTIVE_HASH) {
    return BaseSectionName::SUBJECTIVE;
  } else if (hashCode == OBJECTIVE_HASH) {
    return BaseSectionName::OBJECTIVE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BaseSectionName>(hashCode);
  }

  return BaseSectionName::NOT_SET;
}

Aws::String GetNameForBaseSectionName(BaseSectionName enumValue) {
  switch (enumValue) {
    case BaseSectionName::NOT_SET:
      return {};
    case BaseSectionName::CHIEF_COMPLAINT:
      return "CHIEF_COMPLAINT";
    case BaseSectionName::HISTORY_OF_PRESENT_ILLNESS:
      return "HISTORY_OF_PRESENT_ILLNESS";
    case BaseSectionName::REVIEW_OF_SYSTEMS:
      return "REVIEW_OF_SYSTEMS";
    case BaseSectionName::PAST_MEDICAL_HISTORY:
      return "PAST_MEDICAL_HISTORY";
    case BaseSectionName::PAST_FAMILY_HISTORY:
      return "PAST_FAMILY_HISTORY";
    case BaseSectionName::PAST_SOCIAL_HISTORY:
      return "PAST_SOCIAL_HISTORY";
    case BaseSectionName::PHYSICAL_EXAMINATION:
      return "PHYSICAL_EXAMINATION";
    case BaseSectionName::DIAGNOSTIC_TESTING:
      return "DIAGNOSTIC_TESTING";
    case BaseSectionName::ASSESSMENT:
      return "ASSESSMENT";
    case BaseSectionName::PLAN:
      return "PLAN";
    case BaseSectionName::DATA:
      return "DATA";
    case BaseSectionName::GOAL:
      return "GOAL";
    case BaseSectionName::PROGRESS:
      return "PROGRESS";
    case BaseSectionName::INTERVENTION:
      return "INTERVENTION";
    case BaseSectionName::RESPONSE:
      return "RESPONSE";
    case BaseSectionName::SITUATION:
      return "SITUATION";
    case BaseSectionName::BEHAVIOR:
      return "BEHAVIOR";
    case BaseSectionName::SUBJECTIVE:
      return "SUBJECTIVE";
    case BaseSectionName::OBJECTIVE:
      return "OBJECTIVE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BaseSectionNameMapper
}  // namespace Model
}  // namespace ConnectHealth
}  // namespace Aws
