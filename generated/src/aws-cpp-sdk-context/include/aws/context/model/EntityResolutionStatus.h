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
enum class EntityResolutionStatus { NOT_SET, ENABLED, DISABLED };

namespace EntityResolutionStatusMapper {
AWS_CONTEXT_API EntityResolutionStatus GetEntityResolutionStatusForName(const Aws::String& name);

AWS_CONTEXT_API Aws::String GetNameForEntityResolutionStatus(EntityResolutionStatus value);
}  // namespace EntityResolutionStatusMapper
}  // namespace Model
}  // namespace Context
}  // namespace Aws
