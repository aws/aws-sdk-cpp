/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

namespace Aws {
namespace Assurance {
namespace Model {
enum class WorkflowType { NOT_SET, automated_scan, document, hybrid };

namespace WorkflowTypeMapper {
AWS_ASSURANCE_API WorkflowType GetWorkflowTypeForName(const Aws::String& name);

AWS_ASSURANCE_API Aws::String GetNameForWorkflowType(WorkflowType value);
}  // namespace WorkflowTypeMapper
}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
