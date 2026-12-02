/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/workspaces/model/AgenticConnectorServerType.h>

using namespace Aws::Utils;

namespace Aws {
namespace WorkSpaces {
namespace Model {
namespace AgenticConnectorServerTypeMapper {

static const int HOSTED_HASH = HashingUtils::HashString("HOSTED");
static const int LOCAL_HASH = HashingUtils::HashString("LOCAL");

AgenticConnectorServerType GetAgenticConnectorServerTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == HOSTED_HASH) {
    return AgenticConnectorServerType::HOSTED;
  } else if (hashCode == LOCAL_HASH) {
    return AgenticConnectorServerType::LOCAL;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<AgenticConnectorServerType>(hashCode);
  }

  return AgenticConnectorServerType::NOT_SET;
}

Aws::String GetNameForAgenticConnectorServerType(AgenticConnectorServerType enumValue) {
  switch (enumValue) {
    case AgenticConnectorServerType::NOT_SET:
      return {};
    case AgenticConnectorServerType::HOSTED:
      return "HOSTED";
    case AgenticConnectorServerType::LOCAL:
      return "LOCAL";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace AgenticConnectorServerTypeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
