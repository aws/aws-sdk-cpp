/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/context/model/ContextAgentTracesStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace Context {
namespace Model {
namespace ContextAgentTracesStatusMapper {

static const int ENABLED_HASH = HashingUtils::HashString("ENABLED");
static const int DISABLED_HASH = HashingUtils::HashString("DISABLED");

ContextAgentTracesStatus GetContextAgentTracesStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ENABLED_HASH) {
    return ContextAgentTracesStatus::ENABLED;
  } else if (hashCode == DISABLED_HASH) {
    return ContextAgentTracesStatus::DISABLED;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ContextAgentTracesStatus>(hashCode);
  }

  return ContextAgentTracesStatus::NOT_SET;
}

Aws::String GetNameForContextAgentTracesStatus(ContextAgentTracesStatus enumValue) {
  switch (enumValue) {
    case ContextAgentTracesStatus::NOT_SET:
      return {};
    case ContextAgentTracesStatus::ENABLED:
      return "ENABLED";
    case ContextAgentTracesStatus::DISABLED:
      return "DISABLED";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ContextAgentTracesStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
