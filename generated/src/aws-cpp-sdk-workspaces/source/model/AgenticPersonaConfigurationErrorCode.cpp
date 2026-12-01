/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticPersonaConfigurationErrorCode.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticPersonaConfigurationErrorCodeMapper {

static const int NOT_FOUND_HASH = HashingUtils::HashString("NOT_FOUND");

AgenticPersonaConfigurationErrorCode GetAgenticPersonaConfigurationErrorCodeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == NOT_FOUND_HASH) {
    return AgenticPersonaConfigurationErrorCode::NOT_FOUND;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticPersonaConfigurationErrorCode>(hashCode);
  }

  return AgenticPersonaConfigurationErrorCode::NOT_SET;
}

Aws::String GetNameForAgenticPersonaConfigurationErrorCode(AgenticPersonaConfigurationErrorCode enumValue) {
  switch (enumValue) {
    case AgenticPersonaConfigurationErrorCode::NOT_SET:
      return {};
    case AgenticPersonaConfigurationErrorCode::NOT_FOUND:
      return "NOT_FOUND";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticPersonaConfigurationErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
