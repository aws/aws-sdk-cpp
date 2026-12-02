/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/amplifygen3/model/EnvironmentPermissionsConfigRequest.h>
#include <aws/core/utils/json/JsonSerializer.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

EnvironmentPermissionsConfigRequest::EnvironmentPermissionsConfigRequest(JsonView jsonValue) { *this = jsonValue; }

EnvironmentPermissionsConfigRequest& EnvironmentPermissionsConfigRequest::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ExecutionRoleArn")) {
    m_executionRoleArn = jsonValue.GetString("ExecutionRoleArn");
    m_executionRoleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PermissionMode")) {
    m_permissionMode = EnvironmentRolePermissionModeMapper::GetEnvironmentRolePermissionModeForName(jsonValue.GetString("PermissionMode"));
    m_permissionModeHasBeenSet = true;
  }
  return *this;
}

JsonValue EnvironmentPermissionsConfigRequest::Jsonize() const {
  JsonValue payload;

  if (m_executionRoleArnHasBeenSet) {
    payload.WithString("ExecutionRoleArn", m_executionRoleArn);
  }

  if (m_permissionModeHasBeenSet) {
    payload.WithString("PermissionMode", EnvironmentRolePermissionModeMapper::GetNameForEnvironmentRolePermissionMode(m_permissionMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
