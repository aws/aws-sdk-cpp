/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/LifecycleManagementStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace ACM {
namespace Model {

/**
 * <p>Turns Certificate actions for organizations on or off. Certificate actions
 * are the operations that act on certificates and certificate authorities in the
 * organization's member accounts. To turn them on, inventory Status must be
 * ENABLED. Turning them on starts setting up the access the service needs in every
 * member account. Setup requires AWS Organizations trusted access; if it is off,
 * setup fails and LifecycleManagement.ProvisioningStatus is FAILED.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/LifecycleManagement">AWS
 * API Reference</a></p>
 */
class LifecycleManagement {
 public:
  AWS_ACM_API LifecycleManagement() = default;
  AWS_ACM_API LifecycleManagement(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API LifecycleManagement& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>ENABLED turns Certificate actions for organizations on. DISABLED turns them
   * off.</p>
   */
  inline LifecycleManagementStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(LifecycleManagementStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline LifecycleManagement& WithStatus(LifecycleManagementStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}
 private:
  LifecycleManagementStatus m_status{LifecycleManagementStatus::NOT_SET};
  bool m_statusHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
