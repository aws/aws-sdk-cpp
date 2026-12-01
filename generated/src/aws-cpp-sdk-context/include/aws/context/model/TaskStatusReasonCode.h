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
enum class TaskStatusReasonCode { NOT_SET, GRAPH_NOT_ACTIVE, ONTOLOGY_INVALID, ONTOLOGY_IMPORT_UNAVAILABLE, ONTOLOGY_ALREADY_IMPORTED };

namespace TaskStatusReasonCodeMapper {
AWS_CONTEXT_API TaskStatusReasonCode GetTaskStatusReasonCodeForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForTaskStatusReasonCode(TaskStatusReasonCode value);
}  // namespace TaskStatusReasonCodeMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
