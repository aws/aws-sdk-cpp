/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/emr-containers/model/VirtualClusterState.h>

using namespace Aws::Utils;

namespace Aws {
namespace EMRContainers {
namespace Model {
namespace VirtualClusterStateMapper {

static const int RUNNING_HASH = HashingUtils::HashString("RUNNING");
static const int TERMINATING_HASH = HashingUtils::HashString("TERMINATING");
static const int TERMINATED_HASH = HashingUtils::HashString("TERMINATED");
static const int ARRESTED_HASH = HashingUtils::HashString("ARRESTED");
static const int SUBMITTED_HASH = HashingUtils::HashString("SUBMITTED");
static const int BOOTSTRAPPING_HASH = HashingUtils::HashString("BOOTSTRAPPING");
static const int TERMINATED_WITH_ERRORS_HASH = HashingUtils::HashString("TERMINATED_WITH_ERRORS");

VirtualClusterState GetVirtualClusterStateForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == RUNNING_HASH) {
    return VirtualClusterState::RUNNING;
  } else if (hashCode == TERMINATING_HASH) {
    return VirtualClusterState::TERMINATING;
  } else if (hashCode == TERMINATED_HASH) {
    return VirtualClusterState::TERMINATED;
  } else if (hashCode == ARRESTED_HASH) {
    return VirtualClusterState::ARRESTED;
  } else if (hashCode == SUBMITTED_HASH) {
    return VirtualClusterState::SUBMITTED;
  } else if (hashCode == BOOTSTRAPPING_HASH) {
    return VirtualClusterState::BOOTSTRAPPING;
  } else if (hashCode == TERMINATED_WITH_ERRORS_HASH) {
    return VirtualClusterState::TERMINATED_WITH_ERRORS;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VirtualClusterState>(hashCode);
  }

  return VirtualClusterState::NOT_SET;
}

Aws::String GetNameForVirtualClusterState(VirtualClusterState enumValue) {
  switch (enumValue) {
    case VirtualClusterState::NOT_SET:
      return {};
    case VirtualClusterState::RUNNING:
      return "RUNNING";
    case VirtualClusterState::TERMINATING:
      return "TERMINATING";
    case VirtualClusterState::TERMINATED:
      return "TERMINATED";
    case VirtualClusterState::ARRESTED:
      return "ARRESTED";
    case VirtualClusterState::SUBMITTED:
      return "SUBMITTED";
    case VirtualClusterState::BOOTSTRAPPING:
      return "BOOTSTRAPPING";
    case VirtualClusterState::TERMINATED_WITH_ERRORS:
      return "TERMINATED_WITH_ERRORS";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VirtualClusterStateMapper
}  // namespace Model
}  // namespace EMRContainers
}  // namespace Aws
