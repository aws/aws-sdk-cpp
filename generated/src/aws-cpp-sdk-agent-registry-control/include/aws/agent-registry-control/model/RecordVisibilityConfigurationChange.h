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
enum class RecordVisibilityConfigurationChange { NOT_SET, PUT, DELETE_ };

namespace RecordVisibilityConfigurationChangeMapper {
AWS_AGENTREGISTRYCONTROL_API RecordVisibilityConfigurationChange GetRecordVisibilityConfigurationChangeForName(const Aws::String& name);

AWS_AGENTREGISTRYCONTROL_API Aws::String GetNameForRecordVisibilityConfigurationChange(RecordVisibilityConfigurationChange value);
}  // namespace RecordVisibilityConfigurationChangeMapper
}  // namespace Model
}  // namespace AgentRegistryControl
}  // namespace Aws
