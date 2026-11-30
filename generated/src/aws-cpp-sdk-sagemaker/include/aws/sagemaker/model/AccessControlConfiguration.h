/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sagemaker/SageMaker_EXPORTS.h>
#include <aws/sagemaker/model/AccessControlStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SageMaker {
namespace Model {

/**
 * <p>The fine-grained access control (FGAC) configuration for an MLflow App. FGAC
 * is an optional authorization layer that uses workspaces, roles, and permissions
 * to control what an IAM principal can do with MLflow resources in the app. FGAC
 * supplements IAM: a principal must still have
 * <code>sagemaker:CallMlflowAppApi</code> permission to reach the app. For more
 * information, see <a
 * href="https://docs.aws.amazon.com/sagemaker/latest/dg/mlflow-fine-grained-access-control.html">Manage
 * fine-grained access control for MLflow Apps</a>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sagemaker-2017-07-24/AccessControlConfiguration">AWS
 * API Reference</a></p>
 */
class AccessControlConfiguration {
 public:
  AWS_SAGEMAKER_API AccessControlConfiguration() = default;
  AWS_SAGEMAKER_API AccessControlConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API AccessControlConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SAGEMAKER_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Specifies whether the MLflow App uses fine-grained access control (FGAC). If
   * you don't specify this parameter, the app doesn't use FGAC. Valid values:</p>
   * <ul> <li> <p> <code>ENABLED</code> – You must register each principal other than
   * the Platform Admin and grant it access before it has permissions in the app.</p>
   * </li> <li> <p> <code>DISABLED</code> – The app uses IAM-only access.</p> </li>
   * </ul>
   */
  inline AccessControlStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AccessControlStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AccessControlConfiguration& WithStatus(AccessControlStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the IAM role that you designate as the Platform Admin for the
   * MLflow App. When you use this role while FGAC is enabled, you have unrestricted
   * access inside the app. You can set the Platform Admin only with
   * <code>CreateMlflowApp</code> or <code>UpdateMlflowApp</code>, not from the
   * MLflow UI or MLflow APIs.</p>
   */
  inline const Aws::String& GetAdminPrincipalArn() const { return m_adminPrincipalArn; }
  inline bool AdminPrincipalArnHasBeenSet() const { return m_adminPrincipalArnHasBeenSet; }
  template <typename AdminPrincipalArnT = Aws::String>
  void SetAdminPrincipalArn(AdminPrincipalArnT&& value) {
    m_adminPrincipalArnHasBeenSet = true;
    m_adminPrincipalArn = std::forward<AdminPrincipalArnT>(value);
  }
  template <typename AdminPrincipalArnT = Aws::String>
  AccessControlConfiguration& WithAdminPrincipalArn(AdminPrincipalArnT&& value) {
    SetAdminPrincipalArn(std::forward<AdminPrincipalArnT>(value));
    return *this;
  }
  ///@}
 private:
  AccessControlStatus m_status{AccessControlStatus::NOT_SET};

  Aws::String m_adminPrincipalArn;
  bool m_statusHasBeenSet = false;
  bool m_adminPrincipalArnHasBeenSet = false;
};

}  // namespace Model
}  // namespace SageMaker
}  // namespace Aws
