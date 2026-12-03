/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentRolePermissionMode.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The IAM role settings for an environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentPermissionsConfigRequest">AWS
 * API Reference</a></p>
 */
class EnvironmentPermissionsConfigRequest {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentPermissionsConfigRequest() = default;
  AWS_AMPLIFYGEN3_API EnvironmentPermissionsConfigRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentPermissionsConfigRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the IAM role for the environment.</p>
   */
  inline const Aws::String& GetExecutionRoleArn() const { return m_executionRoleArn; }
  inline bool ExecutionRoleArnHasBeenSet() const { return m_executionRoleArnHasBeenSet; }
  template <typename ExecutionRoleArnT = Aws::String>
  void SetExecutionRoleArn(ExecutionRoleArnT&& value) {
    m_executionRoleArnHasBeenSet = true;
    m_executionRoleArn = std::forward<ExecutionRoleArnT>(value);
  }
  template <typename ExecutionRoleArnT = Aws::String>
  EnvironmentPermissionsConfigRequest& WithExecutionRoleArn(ExecutionRoleArnT&& value) {
    SetExecutionRoleArn(std::forward<ExecutionRoleArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The permission mode for the environment's IAM role. The default is
   * SCOPED.</p>
   */
  inline EnvironmentRolePermissionMode GetPermissionMode() const { return m_permissionMode; }
  inline bool PermissionModeHasBeenSet() const { return m_permissionModeHasBeenSet; }
  inline void SetPermissionMode(EnvironmentRolePermissionMode value) {
    m_permissionModeHasBeenSet = true;
    m_permissionMode = value;
  }
  inline EnvironmentPermissionsConfigRequest& WithPermissionMode(EnvironmentRolePermissionMode value) {
    SetPermissionMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_executionRoleArn;

  EnvironmentRolePermissionMode m_permissionMode{EnvironmentRolePermissionMode::NOT_SET};
  bool m_executionRoleArnHasBeenSet = false;
  bool m_permissionModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
