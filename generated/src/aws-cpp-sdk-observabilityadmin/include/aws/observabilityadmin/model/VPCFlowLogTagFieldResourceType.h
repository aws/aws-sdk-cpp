/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/observabilityadmin/ObservabilityAdmin_EXPORTS.h>

namespace Aws {
namespace ObservabilityAdmin {
namespace Model {
enum class VPCFlowLogTagFieldResourceType { NOT_SET, network_interface, instance, auto_scaling_group };

namespace VPCFlowLogTagFieldResourceTypeMapper {
AWS_OBSERVABILITYADMIN_API VPCFlowLogTagFieldResourceType GetVPCFlowLogTagFieldResourceTypeForName(const Aws::String& name);

AWS_OBSERVABILITYADMIN_API Aws::String GetNameForVPCFlowLogTagFieldResourceType(VPCFlowLogTagFieldResourceType value);
}  // namespace VPCFlowLogTagFieldResourceTypeMapper
}  // namespace Model
}  // namespace ObservabilityAdmin
}  // namespace Aws
