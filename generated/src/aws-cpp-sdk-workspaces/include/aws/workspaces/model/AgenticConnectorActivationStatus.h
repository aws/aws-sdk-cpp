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
enum class AgenticConnectorActivationStatus {
  NOT_SET,
  ACTIVATED,
  DEACTIVATED,
  PENDING,
  PENDING_DELETE,
  ACTIVATION_ERROR,
  DEACTIVATION_ERROR
};

namespace AgenticConnectorActivationStatusMapper {
AWS_WORKSPACES_API AgenticConnectorActivationStatus GetAgenticConnectorActivationStatusForName(const Aws::String& name);

AWS_WORKSPACES_API Aws::String GetNameForAgenticConnectorActivationStatus(AgenticConnectorActivationStatus value);
}  // namespace AgenticConnectorActivationStatusMapper
}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
