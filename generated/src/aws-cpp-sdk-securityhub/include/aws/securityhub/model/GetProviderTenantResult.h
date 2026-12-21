/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
#include <aws/securityhub/model/EncryptionKeyType.h>
#include <aws/securityhub/model/TenantDataItem.h>
#include <aws/securityhub/model/TenantStatus.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace SecurityHub {
namespace Model {
class GetProviderTenantResult {
 public:
  AWS_SECURITYHUB_API GetProviderTenantResult() = default;
  AWS_SECURITYHUB_API GetProviderTenantResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SECURITYHUB_API GetProviderTenantResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>The unique identifier of the provider tenant.</p>
   */
  inline const Aws::String& GetTenantId() const { return m_tenantId; }
  template <typename TenantIdT = Aws::String>
  void SetTenantId(TenantIdT&& value) {
    m_tenantIdHasBeenSet = true;
    m_tenantId = std::forward<TenantIdT>(value);
  }
  template <typename TenantIdT = Aws::String>
  GetProviderTenantResult& WithTenantId(TenantIdT&& value) {
    SetTenantId(std::forward<TenantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the provider tenant.</p>
   */
  inline const Aws::String& GetTenantArn() const { return m_tenantArn; }
  template <typename TenantArnT = Aws::String>
  void SetTenantArn(TenantArnT&& value) {
    m_tenantArnHasBeenSet = true;
    m_tenantArn = std::forward<TenantArnT>(value);
  }
  template <typename TenantArnT = Aws::String>
  GetProviderTenantResult& WithTenantArn(TenantArnT&& value) {
    SetTenantArn(std::forward<TenantArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the Extended plan product that the tenant is for.</p>
   */
  inline const Aws::String& GetProductId() const { return m_productId; }
  template <typename ProductIdT = Aws::String>
  void SetProductId(ProductIdT&& value) {
    m_productIdHasBeenSet = true;
    m_productId = std::forward<ProductIdT>(value);
  }
  template <typename ProductIdT = Aws::String>
  GetProviderTenantResult& WithProductId(ProductIdT&& value) {
    SetProductId(std::forward<ProductIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tenant data, as a list of key-value pairs. The provider uses this
   * information to provision your tenant.</p>
   */
  inline const Aws::Vector<TenantDataItem>& GetTenantData() const { return m_tenantData; }
  template <typename TenantDataT = Aws::Vector<TenantDataItem>>
  void SetTenantData(TenantDataT&& value) {
    m_tenantDataHasBeenSet = true;
    m_tenantData = std::forward<TenantDataT>(value);
  }
  template <typename TenantDataT = Aws::Vector<TenantDataItem>>
  GetProviderTenantResult& WithTenantData(TenantDataT&& value) {
    SetTenantData(std::forward<TenantDataT>(value));
    return *this;
  }
  template <typename TenantDataT = TenantDataItem>
  GetProviderTenantResult& AddTenantData(TenantDataT&& value) {
    m_tenantDataHasBeenSet = true;
    m_tenantData.emplace_back(std::forward<TenantDataT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of key that Security Hub uses to encrypt the tenant data.</p>
   */
  inline EncryptionKeyType GetEncryptionKeyType() const { return m_encryptionKeyType; }
  inline void SetEncryptionKeyType(EncryptionKeyType value) {
    m_encryptionKeyTypeHasBeenSet = true;
    m_encryptionKeyType = value;
  }
  inline GetProviderTenantResult& WithEncryptionKeyType(EncryptionKeyType value) {
    SetEncryptionKeyType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ARN of the customer managed key that encrypts your tenant data. The
   * response includes this parameter only if <code>EncryptionKeyType</code> is
   * <code>CUSTOMER_MANAGED_KEY</code> and you call the operation from the delegated
   * administrator account. The response to the provider doesn't include this
   * parameter.</p>
   */
  inline const Aws::String& GetKmsEncryptionKeyArn() const { return m_kmsEncryptionKeyArn; }
  template <typename KmsEncryptionKeyArnT = Aws::String>
  void SetKmsEncryptionKeyArn(KmsEncryptionKeyArnT&& value) {
    m_kmsEncryptionKeyArnHasBeenSet = true;
    m_kmsEncryptionKeyArn = std::forward<KmsEncryptionKeyArnT>(value);
  }
  template <typename KmsEncryptionKeyArnT = Aws::String>
  GetProviderTenantResult& WithKmsEncryptionKeyArn(KmsEncryptionKeyArnT&& value) {
    SetKmsEncryptionKeyArn(std::forward<KmsEncryptionKeyArnT>(value));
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
  inline void SetTenantStatus(TenantStatus value) {
    m_tenantStatusHasBeenSet = true;
    m_tenantStatus = value;
  }
  inline GetProviderTenantResult& WithTenantStatus(TenantStatus value) {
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
  template <typename TenantStatusReasonT = Aws::String>
  void SetTenantStatusReason(TenantStatusReasonT&& value) {
    m_tenantStatusReasonHasBeenSet = true;
    m_tenantStatusReason = std::forward<TenantStatusReasonT>(value);
  }
  template <typename TenantStatusReasonT = Aws::String>
  GetProviderTenantResult& WithTenantStatusReason(TenantStatusReasonT&& value) {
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
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetProviderTenantResult& WithCreatedAt(CreatedAtT&& value) {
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
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetProviderTenantResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{

  inline const Aws::String& GetRequestId() const { return m_requestId; }
  template <typename RequestIdT = Aws::String>
  void SetRequestId(RequestIdT&& value) {
    m_requestIdHasBeenSet = true;
    m_requestId = std::forward<RequestIdT>(value);
  }
  template <typename RequestIdT = Aws::String>
  GetProviderTenantResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_tenantId;

  Aws::String m_tenantArn;

  Aws::String m_productId;

  Aws::Vector<TenantDataItem> m_tenantData;

  EncryptionKeyType m_encryptionKeyType{EncryptionKeyType::NOT_SET};

  Aws::String m_kmsEncryptionKeyArn;

  TenantStatus m_tenantStatus{TenantStatus::NOT_SET};

  Aws::String m_tenantStatusReason;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_tenantIdHasBeenSet = false;
  bool m_tenantArnHasBeenSet = false;
  bool m_productIdHasBeenSet = false;
  bool m_tenantDataHasBeenSet = false;
  bool m_encryptionKeyTypeHasBeenSet = false;
  bool m_kmsEncryptionKeyArnHasBeenSet = false;
  bool m_tenantStatusHasBeenSet = false;
  bool m_tenantStatusReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
