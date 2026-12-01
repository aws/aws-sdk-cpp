/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Context {
namespace Model {
enum class AgentContextStatus { NOT_SET, CREATING, ACTIVE, UPDATING, DELETING, FAILED };

namespace AgentContextStatusMapper {
AWS_CONTEXT_API AgentContextStatus GetAgentContextStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForAgentContextStatus(AgentContextStatus value);
}  // namespace AgentContextStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
