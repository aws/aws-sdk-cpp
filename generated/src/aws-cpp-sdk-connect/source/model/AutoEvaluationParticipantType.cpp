/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/AutoEvaluationParticipantType.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace AutoEvaluationParticipantTypeMapper {

static const int AI_AGENT_HASH = HashingUtils::HashString("AI_AGENT");
static const int LEX_BOT_HASH = HashingUtils::HashString("LEX_BOT");

AutoEvaluationParticipantType GetAutoEvaluationParticipantTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AI_AGENT_HASH) {
    return AutoEvaluationParticipantType::AI_AGENT;
  } else if (hashCode == LEX_BOT_HASH) {
    return AutoEvaluationParticipantType::LEX_BOT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AutoEvaluationParticipantType>(hashCode);
  }

  return AutoEvaluationParticipantType::NOT_SET;
}

Aws::String GetNameForAutoEvaluationParticipantType(AutoEvaluationParticipantType enumValue) {
  switch (enumValue) {
    case AutoEvaluationParticipantType::NOT_SET:
      return {};
    case AutoEvaluationParticipantType::AI_AGENT:
      return "AI_AGENT";
    case AutoEvaluationParticipantType::LEX_BOT:
      return "LEX_BOT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AutoEvaluationParticipantTypeMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
