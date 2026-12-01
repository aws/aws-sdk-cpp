/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/AssessmentPhase.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace AssessmentPhaseMapper {

static const int gathering_context_HASH = HashingUtils::HashString("gathering_context");
static const int evaluating_HASH = HashingUtils::HashString("evaluating");
static const int auditor_HASH = HashingUtils::HashString("auditor");
static const int finalising_HASH = HashingUtils::HashString("finalising");
static const int needs_input_HASH = HashingUtils::HashString("needs_input");
static const int failed_HASH = HashingUtils::HashString("failed");

AssessmentPhase GetAssessmentPhaseForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == gathering_context_HASH) {
    return AssessmentPhase::gathering_context;
  } else if (hashCode == evaluating_HASH) {
    return AssessmentPhase::evaluating;
  } else if (hashCode == auditor_HASH) {
    return AssessmentPhase::auditor;
  } else if (hashCode == finalising_HASH) {
    return AssessmentPhase::finalising;
  } else if (hashCode == needs_input_HASH) {
    return AssessmentPhase::needs_input;
  } else if (hashCode == failed_HASH) {
    return AssessmentPhase::failed;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AssessmentPhase>(hashCode);
  }

  return AssessmentPhase::NOT_SET;
}

Aws::String GetNameForAssessmentPhase(AssessmentPhase enumValue) {
  switch (enumValue) {
    case AssessmentPhase::NOT_SET:
      return {};
    case AssessmentPhase::gathering_context:
      return "gathering_context";
    case AssessmentPhase::evaluating:
      return "evaluating";
    case AssessmentPhase::auditor:
      return "auditor";
    case AssessmentPhase::finalising:
      return "finalising";
    case AssessmentPhase::needs_input:
      return "needs_input";
    case AssessmentPhase::failed:
      return "failed";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AssessmentPhaseMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
