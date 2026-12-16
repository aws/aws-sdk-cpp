/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/observabilityadmin/model/VPCFlowLogTagFieldResourceType.h>

using namespace Aws::Utils;

namespace Aws {
namespace ObservabilityAdmin {
namespace Model {
namespace VPCFlowLogTagFieldResourceTypeMapper {

static const int network_interface_HASH = HashingUtils::HashString("network-interface");
static const int instance_HASH = HashingUtils::HashString("instance");
static const int auto_scaling_group_HASH = HashingUtils::HashString("auto-scaling-group");

VPCFlowLogTagFieldResourceType GetVPCFlowLogTagFieldResourceTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == network_interface_HASH) {
    return VPCFlowLogTagFieldResourceType::network_interface;
  } else if (hashCode == instance_HASH) {
    return VPCFlowLogTagFieldResourceType::instance;
  } else if (hashCode == auto_scaling_group_HASH) {
    return VPCFlowLogTagFieldResourceType::auto_scaling_group;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VPCFlowLogTagFieldResourceType>(hashCode);
  }

  return VPCFlowLogTagFieldResourceType::NOT_SET;
}

Aws::String GetNameForVPCFlowLogTagFieldResourceType(VPCFlowLogTagFieldResourceType enumValue) {
  switch (enumValue) {
    case VPCFlowLogTagFieldResourceType::NOT_SET:
      return {};
    case VPCFlowLogTagFieldResourceType::network_interface:
      return "network-interface";
    case VPCFlowLogTagFieldResourceType::instance:
      return "instance";
    case VPCFlowLogTagFieldResourceType::auto_scaling_group:
      return "auto-scaling-group";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace VPCFlowLogTagFieldResourceTypeMapper
}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
