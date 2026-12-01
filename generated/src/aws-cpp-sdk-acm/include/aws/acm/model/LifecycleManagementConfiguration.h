/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/acm/ACM_EXPORTS.h>
#include <aws/acm/model/LifecycleManagementStatus.h>
#include <aws/acm/model/ProvisioningStatus.h>
#include <aws/acm/model/ProvisioningStatusReason.h>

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
 * <p>Whether Certificate actions for organizations are on, and how far their setup
 * has progressed. Certificate actions are the operations that act on certificates
 * and certificate authorities in the organization's member accounts, such as
 * RenewMemberCertificate.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/acm-2015-12-08/LifecycleManagementConfiguration">AWS
 * API Reference</a></p>
 */
class LifecycleManagementConfiguration {
 public:
  AWS_ACM_API LifecycleManagementConfiguration() = default;
  AWS_ACM_API LifecycleManagementConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API LifecycleManagementConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_ACM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Whether Certificate actions for organizations are on. Certificate actions are
   * the operations that act on certificates and certificate authorities in the
   * organization's member accounts, such as RenewMemberCertificate. DISABLED until
   * they are first turned on.</p>
   */
  inline LifecycleManagementStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(LifecycleManagementStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline LifecycleManagementConfiguration& WithStatus(LifecycleManagementStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How far setup of Certificate actions for organizations has progressed in the
   * organization's member accounts.</p>
   */
  inline ProvisioningStatus GetProvisioningStatus() const { return m_provisioningStatus; }
  inline bool ProvisioningStatusHasBeenSet() const { return m_provisioningStatusHasBeenSet; }
  inline void SetProvisioningStatus(ProvisioningStatus value) {
    m_provisioningStatusHasBeenSet = true;
    m_provisioningStatus = value;
  }
  inline LifecycleManagementConfiguration& WithProvisioningStatus(ProvisioningStatus value) {
    SetProvisioningStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why setup failed. Present only when ProvisioningStatus is FAILED.</p>
   */
  inline const ProvisioningStatusReason& GetProvisioningStatusReason() const { return m_provisioningStatusReason; }
  inline bool ProvisioningStatusReasonHasBeenSet() const { return m_provisioningStatusReasonHasBeenSet; }
  template <typename ProvisioningStatusReasonT = ProvisioningStatusReason>
  void SetProvisioningStatusReason(ProvisioningStatusReasonT&& value) {
    m_provisioningStatusReasonHasBeenSet = true;
    m_provisioningStatusReason = std::forward<ProvisioningStatusReasonT>(value);
  }
  template <typename ProvisioningStatusReasonT = ProvisioningStatusReason>
  LifecycleManagementConfiguration& WithProvisioningStatusReason(ProvisioningStatusReasonT&& value) {
    SetProvisioningStatusReason(std::forward<ProvisioningStatusReasonT>(value));
    return *this;
  }
  ///@}
 private:
  LifecycleManagementStatus m_status{LifecycleManagementStatus::NOT_SET};

  ProvisioningStatus m_provisioningStatus{ProvisioningStatus::NOT_SET};

  ProvisioningStatusReason m_provisioningStatusReason;
  bool m_statusHasBeenSet = false;
  bool m_provisioningStatusHasBeenSet = false;
  bool m_provisioningStatusReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace ACM
}  // namespace Aws
