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
enum class AgenticRuntimeErrorCode {
  NOT_SET,
  BOOT,
  INSTALL,
  RECONCILE,
  SELF_UPDATE,
  ROLLBACK,
  AGENT_UPDATE_REQUIRED,
  CREDENTIAL_REFRESH_FAILING,
  PERMISSION_DENIED,
  SESSION_CAPACITY_EXHAUSTED,
  BOOT_TIMED_OUT,
  RECONCILE_TIMED_OUT,
  CODING_AGENT_BINARY_MISSING,
  CODING_AGENT_BINARY_CORRUPT,
  CREDENTIALS_EXPIRED,
  CONFIG_APPLY_FAILED,
  DCV_CHANNEL_UNAVAILABLE,
  WORKSPACE_NOT_RUNNING,
  AGENT_UNREACHABLE
};

namespace AgenticRuntimeErrorCodeMapper {
AWS_WORKSPACES_API AgenticRuntimeErrorCode GetAgenticRuntimeErrorCodeForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticRuntimeErrorCode(AgenticRuntimeErrorCode value);
}  // namespace AgenticRuntimeErrorCodeMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
