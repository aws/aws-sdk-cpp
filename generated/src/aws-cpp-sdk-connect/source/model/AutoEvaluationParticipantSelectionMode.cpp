/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AutoEvaluationParticipantSelectionMode.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AutoEvaluationParticipantSelectionModeMapper {

static const int ALL_HASH = HashingUtils::HashString("ALL");
static const int SPECIFIC_HASH = HashingUtils::HashString("SPECIFIC");

AutoEvaluationParticipantSelectionMode GetAutoEvaluationParticipantSelectionModeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ALL_HASH) {
    return AutoEvaluationParticipantSelectionMode::ALL;
  } else if (hashCode == SPECIFIC_HASH) {
    return AutoEvaluationParticipantSelectionMode::SPECIFIC;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AutoEvaluationParticipantSelectionMode>(hashCode);
  }

  return AutoEvaluationParticipantSelectionMode::NOT_SET;
}

Aws::String GetNameForAutoEvaluationParticipantSelectionMode(AutoEvaluationParticipantSelectionMode enumValue) {
  switch (enumValue) {
    case AutoEvaluationParticipantSelectionMode::NOT_SET:
      return {};
    case AutoEvaluationParticipantSelectionMode::ALL:
      return "ALL";
    case AutoEvaluationParticipantSelectionMode::SPECIFIC:
      return "SPECIFIC";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AutoEvaluationParticipantSelectionModeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
