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
enum class ResourceSubStatus { NOT_SET, GLUE_CONNECTION_CREATED, GLUE_CONNECTION_VALIDATED, SYNC_JOB_CREATED };

namespace ResourceSubStatusMapper {
AWS_CONTEXT_API ResourceSubStatus GetResourceSubStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForResourceSubStatus(ResourceSubStatus value);
}  // namespace ResourceSubStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
