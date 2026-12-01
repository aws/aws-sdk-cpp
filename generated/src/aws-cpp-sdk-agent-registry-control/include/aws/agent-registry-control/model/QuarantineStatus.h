/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/agent-registry-control/AgentRegistryControl_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace AgentRegistryControl {
namespace Model {
enum class QuarantineStatus { NOT_SET, QUARANTINING, QUARANTINED, UNQUARANTINING };

namespace QuarantineStatusMapper {
AWS_AGENTREGISTRYCONTROL_API QuarantineStatus GetQuarantineStatusForName(const Aws::String& name);

AWS_AGENTREGISTRYCONTROL_API Aws::String GetNameForQuarantineStatus(QuarantineStatus value);
}  // namespace QuarantineStatusMapper
}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
