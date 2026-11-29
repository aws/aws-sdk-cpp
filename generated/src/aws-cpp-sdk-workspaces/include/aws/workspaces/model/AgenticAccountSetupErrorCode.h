/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>

namespace Aws {
namespace WorkSpaces {
namespace Model {
enum class AgenticAccountSetupErrorCode {
  NOT_SET,
  INFERENCE_PROVIDER_ACCESS_DENIED,
  GATEWAY_FAILED,
  ROLE_NOT_ASSUMABLE,
  INSUFFICIENT_CAPACITY,
  UNKNOWN,
  INTERNAL_ERROR
};

namespace AgenticAccountSetupErrorCodeMapper {
AWS_WORKSPACES_API AgenticAccountSetupErrorCode GetAgenticAccountSetupErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticAccountSetupErrorCode(AgenticAccountSetupErrorCode value);
}  // namespace AgenticAccountSetupErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
