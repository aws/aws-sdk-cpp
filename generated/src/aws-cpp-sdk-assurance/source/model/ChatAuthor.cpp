/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/assurance/model/ChatAuthor.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Assurance {
namespace Model {
namespace ChatAuthorMapper {

static const int user_HASH = HashingUtils::HashString("user");
static const int agent_HASH = HashingUtils::HashString("agent");

ChatAuthor GetChatAuthorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == user_HASH) {
    return ChatAuthor::user;
  } else if (hashCode == agent_HASH) {
    return ChatAuthor::agent;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ChatAuthor>(hashCode);
  }

  return ChatAuthor::NOT_SET;
}

Aws::String GetNameForChatAuthor(ChatAuthor enumValue) {
  switch (enumValue) {
    case ChatAuthor::NOT_SET:
      return {};
    case ChatAuthor::user:
      return "user";
    case ChatAuthor::agent:
      return "agent";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ChatAuthorMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
