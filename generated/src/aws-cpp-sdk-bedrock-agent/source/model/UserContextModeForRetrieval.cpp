/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/bedrock-agent/model/UserContextModeForRetrieval.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace BedrockAgent {
namespace Model {
namespace UserContextModeForRetrievalMapper {

static const int API_INPUT_ONLY_HASH = HashingUtils::HashString("API_INPUT_ONLY");
static const int IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT_HASH = HashingUtils::HashString("IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT");
static const int IDENTITY_ENHANCED_SESSION_HASH = HashingUtils::HashString("IDENTITY_ENHANCED_SESSION");

UserContextModeForRetrieval GetUserContextModeForRetrievalForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == API_INPUT_ONLY_HASH) {
    return UserContextModeForRetrieval::API_INPUT_ONLY;
  } else if (hashCode == IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT_HASH) {
    return UserContextModeForRetrieval::IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT;
  } else if (hashCode == IDENTITY_ENHANCED_SESSION_HASH) {
    return UserContextModeForRetrieval::IDENTITY_ENHANCED_SESSION;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<UserContextModeForRetrieval>(hashCode);
  }

  return UserContextModeForRetrieval::NOT_SET;
}

Aws::String GetNameForUserContextModeForRetrieval(UserContextModeForRetrieval enumValue) {
  switch (enumValue) {
    case UserContextModeForRetrieval::NOT_SET:
      return {};
    case UserContextModeForRetrieval::API_INPUT_ONLY:
      return "API_INPUT_ONLY";
    case UserContextModeForRetrieval::IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT:
      return "IDENTITY_ENHANCED_SESSION_ELSE_API_INPUT";
    case UserContextModeForRetrieval::IDENTITY_ENHANCED_SESSION:
      return "IDENTITY_ENHANCED_SESSION";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace UserContextModeForRetrievalMapper
}  // namespace Model
}  // namespace BedrockAgent
}  // namespace Aws
