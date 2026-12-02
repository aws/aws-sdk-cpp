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
enum class ContextAgentTracesStatus { NOT_SET, ENABLED, DISABLED };

namespace ContextAgentTracesStatusMapper {
AWS_CONTEXT_API ContextAgentTracesStatus GetContextAgentTracesStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForContextAgentTracesStatus(ContextAgentTracesStatus value);
}  // namespace ContextAgentTracesStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
