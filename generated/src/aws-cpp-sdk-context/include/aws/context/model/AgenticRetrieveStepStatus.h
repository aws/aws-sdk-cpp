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
enum class AgenticRetrieveStepStatus { NOT_SET, IN_PROGRESS, SUCCEEDED, FAILED };

namespace AgenticRetrieveStepStatusMapper {
AWS_CONTEXT_API AgenticRetrieveStepStatus GetAgenticRetrieveStepStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForAgenticRetrieveStepStatus(AgenticRetrieveStepStatus value);
}  // namespace AgenticRetrieveStepStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
