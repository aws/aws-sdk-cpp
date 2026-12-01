/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/RecordVisibilityConfigurationChange.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {
namespace RecordVisibilityConfigurationChangeMapper {

static const int PUT_HASH = HashingUtils::HashString("PUT");
static const int DELETE__HASH = HashingUtils::HashString("DELETE");

RecordVisibilityConfigurationChange GetRecordVisibilityConfigurationChangeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == PUT_HASH) {
    return RecordVisibilityConfigurationChange::PUT;
  } else if (hashCode == DELETE__HASH) {
    return RecordVisibilityConfigurationChange::DELETE_;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<RecordVisibilityConfigurationChange>(hashCode);
  }

  return RecordVisibilityConfigurationChange::NOT_SET;
}

Aws::String GetNameForRecordVisibilityConfigurationChange(RecordVisibilityConfigurationChange enumValue) {
  switch (enumValue) {
    case RecordVisibilityConfigurationChange::NOT_SET:
      return {};
    case RecordVisibilityConfigurationChange::PUT:
      return "PUT";
    case RecordVisibilityConfigurationChange::DELETE_:
      return "DELETE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace RecordVisibilityConfigurationChangeMapper
}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
