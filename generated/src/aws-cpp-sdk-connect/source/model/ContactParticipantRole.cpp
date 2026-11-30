/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/connect/model/ContactParticipantRole.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Connect {
namespace Model {
namespace ContactParticipantRoleMapper {

static const int AGENT_HASH = HashingUtils::HashString("AGENT");
static const int SYSTEM_HASH = HashingUtils::HashString("SYSTEM");
static const int CUSTOM_BOT_HASH = HashingUtils::HashString("CUSTOM_BOT");
static const int CUSTOMER_HASH = HashingUtils::HashString("CUSTOMER");
static const int LEX_BOT_HASH = HashingUtils::HashString("LEX_BOT");
static const int AI_AGENT_HASH = HashingUtils::HashString("AI_AGENT");

ContactParticipantRole GetContactParticipantRoleForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AGENT_HASH) {
    return ContactParticipantRole::AGENT;
  } else if (hashCode == SYSTEM_HASH) {
    return ContactParticipantRole::SYSTEM;
  } else if (hashCode == CUSTOM_BOT_HASH) {
    return ContactParticipantRole::CUSTOM_BOT;
  } else if (hashCode == CUSTOMER_HASH) {
    return ContactParticipantRole::CUSTOMER;
  } else if (hashCode == LEX_BOT_HASH) {
    return ContactParticipantRole::LEX_BOT;
  } else if (hashCode == AI_AGENT_HASH) {
    return ContactParticipantRole::AI_AGENT;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContactParticipantRole>(hashCode);
  }

  return ContactParticipantRole::NOT_SET;
}

Aws::String GetNameForContactParticipantRole(ContactParticipantRole enumValue) {
  switch (enumValue) {
    case ContactParticipantRole::NOT_SET:
      return {};
    case ContactParticipantRole::AGENT:
      return "AGENT";
    case ContactParticipantRole::SYSTEM:
      return "SYSTEM";
    case ContactParticipantRole::CUSTOM_BOT:
      return "CUSTOM_BOT";
    case ContactParticipantRole::CUSTOMER:
      return "CUSTOMER";
    case ContactParticipantRole::LEX_BOT:
      return "LEX_BOT";
    case ContactParticipantRole::AI_AGENT:
      return "AI_AGENT";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContactParticipantRoleMapper
}  // namespace Model
}  // namespace Connect
}  // namespace Aws
