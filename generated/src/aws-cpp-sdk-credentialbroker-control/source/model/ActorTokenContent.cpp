/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/credentialbroker-control/model/ActorTokenContent.h>

using namespace Aws::Utils;

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {
namespace ActorTokenContentMapper {

static const int NONE_HASH = HashingUtils::HashString("NONE");
static const int M2M_HASH = HashingUtils::HashString("M2M");

ActorTokenContent GetActorTokenContentForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NONE_HASH) {
    return ActorTokenContent::NONE;
  } else if (hashCode == M2M_HASH) {
    return ActorTokenContent::M2M;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ActorTokenContent>(hashCode);
  }

  return ActorTokenContent::NOT_SET;
}

Aws::String GetNameForActorTokenContent(ActorTokenContent enumValue) {
  switch (enumValue) {
    case ActorTokenContent::NOT_SET:
      return {};
    case ActorTokenContent::NONE:
      return "NONE";
    case ActorTokenContent::M2M:
      return "M2M";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ActorTokenContentMapper
}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
