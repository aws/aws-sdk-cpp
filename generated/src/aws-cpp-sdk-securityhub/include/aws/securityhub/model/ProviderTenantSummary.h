/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/TenantStatus.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SecurityHub {
namespace Model {

/**
 * <p>A summary of a provider tenant, as returned by
 * <code>ListProviderTenants</code>. The summary doesn't include the tenant data or
 * the encryption settings.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/securityhub-2018-10-26/ProviderTenantSummary">AWS
 * API Reference</a></p>
 */
class ProviderTenantSummary {
 public:
  AWS_SECURITYHUB_API ProviderTenantSummary() = default;
  AWS_SECURITYHUB_API ProviderTenantSummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_SECURITYHUB_API ProviderTenantSummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SECURITYHUB_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The unique identifier of the provider tenant.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  inline bool TenantIdHasBeenSet() const { return m_tenantIdHasBeenSet; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  ProviderTenantSummary& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the provider tenant.</p>
   */
  inline const Aws::String& GetTenantArn() const { return m_tenantArn; }
  inline bool TenantArnHasBeenSet() const { return m_tenantArnHasBeenSet; }
  template <typename TenantArnT = Aws::String>
  void SetTenantArn(TenantArnT&& value) {
    m_tenantArnHasBeenSet = true;
    m_tenantArn = std::forward<TenantArnT>(value);
  }
  template <typename TenantArnT = Aws::String>
  ProviderTenantSummary& WithTenantArn(TenantArnT&& value) {
    SetTenantArn(std::forward<TenantArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the Extended plan product that the tenant is for.</p>
   */
  inline const Aws::String& GetProductId() const { return m_productId; }
  inline bool ProductIdHasBeenSet() const { return m_productIdHasBeenSet; }
  template <typename ProductIdT = Aws::String>
  void SetProductId(ProductIdT&& value) {
    m_productIdHasBeenSet = true;
    m_productId = std::forward<ProductIdT>(value);
  }
  template <typename ProductIdT = Aws::String>
  ProviderTenantSummary& WithProductId(ProductIdT&& value) {
    SetProductId(std::forward<ProductIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the tenant. For the meaning of each status, see <a
   * href="https://docs.aws.amazon.com/securityhub/latest/userguide/securityhub-v2-extended-plan-deployment-monitor.html#securityhub-v2-extended-plan-deployment-tenant-status">Tenant
   * statuses</a> in the <i>Security Hub User Guide</i>.</p>
   */
  inline TenantStatus GetTenantStatus() const { return m_tenantStatus; }
  inline bool TenantStatusHasBeenSet() const { return m_tenantStatusHasBeenSet; }
  inline void SetTenantStatus(TenantStatus value) {
    m_tenantStatusHasBeenSet = true;
    m_tenantStatus = value;
  }
  inline ProviderTenantSummary& WithTenantStatus(TenantStatus value) {
    SetTenantStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Describes why the tenant is in a failed status. This parameter is present
   * when <code>TenantStatus</code> is <code>PROVIDER_PROVISIONING_FAILED</code>.</p>
   */
  inline const Aws::String& GetTenantStatusReason() const { return m_tenantStatusReason; }
  inline bool TenantStatusReasonHasBeenSet() const { return m_tenantStatusReasonHasBeenSet; }
  template <typename TenantStatusReasonT = Aws::String>
  void SetTenantStatusReason(TenantStatusReasonT&& value) {
    m_tenantStatusReasonHasBeenSet = true;
    m_tenantStatusReason = std::forward<TenantStatusReasonT>(value);
  }
  template <typename TenantStatusReasonT = Aws::String>
  ProviderTenantSummary& WithTenantStatusReason(TenantStatusReasonT&& value) {
    SetTenantStatusReason(std::forward<TenantStatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the tenant was created.</p> <p>For more information
   * about the validation and formatting of timestamp fields in Security Hub, see <a
   * href="https://docs.aws.amazon.com/securityhub/1.0/APIReference/Welcome.html#timestamps">Timestamps</a>.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ProviderTenantSummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the tenant was last updated.</p> <p>For more
   * information about the validation and formatting of timestamp fields in Security
   * Hub, see <a
   * href="https://docs.aws.amazon.com/securityhub/1.0/APIReference/Welcome.html#timestamps">Timestamps</a>.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ProviderTenantSummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_tenantId;

  Aws::String m_tenantArn;

  Aws::String m_productId;

  TenantStatus m_tenantStatus{TenantStatus::NOT_SET};

  Aws::String m_tenantStatusReason;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_tenantIdHasBeenSet = false;
  bool m_tenantArnHasBeenSet = false;
  bool m_productIdHasBeenSet = false;
  bool m_tenantStatusHasBeenSet = false;
  bool m_tenantStatusReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
