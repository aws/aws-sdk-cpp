/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/agent-registry-control/model/QuarantineStatus.h>
#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>

using namespace Aws::Utils;

namespace Aws {
namespace AgentRegistryControl {
namespace Model {
namespace QuarantineStatusMapper {

static const int QUARANTINING_HASH = HashingUtils::HashString("QUARANTINING");
static const int QUARANTINED_HASH = HashingUtils::HashString("QUARANTINED");
static const int UNQUARANTINING_HASH = HashingUtils::HashString("UNQUARANTINING");

QuarantineStatus GetQuarantineStatusForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == QUARANTINING_HASH) {
    return QuarantineStatus::QUARANTINING;
  } else if (hashCode == QUARANTINED_HASH) {
    return QuarantineStatus::QUARANTINED;
  } else if (hashCode == UNQUARANTINING_HASH) {
    return QuarantineStatus::UNQUARANTINING;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<QuarantineStatus>(hashCode);
  }

  return QuarantineStatus::NOT_SET;
}

Aws::String GetNameForQuarantineStatus(QuarantineStatus enumValue) {
  switch (enumValue) {
    case QuarantineStatus::NOT_SET:
      return {};
    case QuarantineStatus::QUARANTINING:
      return "QUARANTINING";
    case QuarantineStatus::QUARANTINED:
      return "QUARANTINED";
    case QuarantineStatus::UNQUARANTINING:
      return "UNQUARANTINING";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace QuarantineStatusMapper
}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
