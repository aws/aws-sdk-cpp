/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticConnectorAuthType.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticConnectorAuthTypeMapper {

static const int OAUTH_HASH = HashingUtils::HashString("OAUTH");
static const int API_KEY_HASH = HashingUtils::HashString("API_KEY");
static const int NONE_HASH = HashingUtils::HashString("NONE");

AgenticConnectorAuthType GetAgenticConnectorAuthTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == OAUTH_HASH) {
    return AgenticConnectorAuthType::OAUTH;
  } else if (hashCode == API_KEY_HASH) {
    return AgenticConnectorAuthType::API_KEY;
  } else if (hashCode == NONE_HASH) {
    return AgenticConnectorAuthType::NONE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticConnectorAuthType>(hashCode);
  }

  return AgenticConnectorAuthType::NOT_SET;
}

Aws::String GetNameForAgenticConnectorAuthType(AgenticConnectorAuthType enumValue) {
  switch (enumValue) {
    case AgenticConnectorAuthType::NOT_SET:
      return {};
    case AgenticConnectorAuthType::OAUTH:
      return "OAUTH";
    case AgenticConnectorAuthType::API_KEY:
      return "API_KEY";
    case AgenticConnectorAuthType::NONE:
      return "NONE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticConnectorAuthTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
