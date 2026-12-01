/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/EvaluationFormAutomatedParticipantRole.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace EvaluationFormAutomatedParticipantRoleMapper {

static const int LEX_BOT_HASH = HashingUtils::HashString("LEX_BOT");
static const int AI_AGENT_HASH = HashingUtils::HashString("AI_AGENT");
static const int SYSTEM_HASH = HashingUtils::HashString("SYSTEM");

EvaluationFormAutomatedParticipantRole GetEvaluationFormAutomatedParticipantRoleForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == LEX_BOT_HASH) {
    return EvaluationFormAutomatedParticipantRole::LEX_BOT;
  } else if (hashCode == AI_AGENT_HASH) {
    return EvaluationFormAutomatedParticipantRole::AI_AGENT;
  } else if (hashCode == SYSTEM_HASH) {
    return EvaluationFormAutomatedParticipantRole::SYSTEM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EvaluationFormAutomatedParticipantRole>(hashCode);
  }

  return EvaluationFormAutomatedParticipantRole::NOT_SET;
}

Aws::String GetNameForEvaluationFormAutomatedParticipantRole(EvaluationFormAutomatedParticipantRole enumValue) {
  switch (enumValue) {
    case EvaluationFormAutomatedParticipantRole::NOT_SET:
      return {};
    case EvaluationFormAutomatedParticipantRole::LEX_BOT:
      return "LEX_BOT";
    case EvaluationFormAutomatedParticipantRole::AI_AGENT:
      return "AI_AGENT";
    case EvaluationFormAutomatedParticipantRole::SYSTEM:
      return "SYSTEM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EvaluationFormAutomatedParticipantRoleMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
