/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/securityhub/SecurityHub_EXPORTS.h>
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
class DeleteProviderTenantResult {
 public:
  AWS_SECURITYHUB_API DeleteProviderTenantResult() = default;
  AWS_SECURITYHUB_API DeleteProviderTenantResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_SECURITYHUB_API DeleteProviderTenantResult& operator=(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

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
  DeleteProviderTenantResult& WithTenantId(TenantIdT&& value) {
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
  DeleteProviderTenantResult& WithTenantArn(TenantArnT&& value) {
    SetTenantArn(std::forward<TenantArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the tenant after the delete request. The value is
   * <code>DELETED</code>.</p>
   */
  inline TenantStatus GetTenantStatus() const { return m_tenantStatus; }
  inline void SetTenantStatus(TenantStatus value) {
    m_tenantStatusHasBeenSet = true;
    m_tenantStatus = value;
  }
  inline DeleteProviderTenantResult& WithTenantStatus(TenantStatus value) {
    SetTenantStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The cause of the current status, if one is available.</p>
   */
  inline const Aws::String& GetTenantStatusReason() const { return m_tenantStatusReason; }
  template <typename TenantStatusReasonT = Aws::String>
  void SetTenantStatusReason(TenantStatusReasonT&& value) {
    m_tenantStatusReasonHasBeenSet = true;
    m_tenantStatusReason = std::forward<TenantStatusReasonT>(value);
  }
  template <typename TenantStatusReasonT = Aws::String>
  DeleteProviderTenantResult& WithTenantStatusReason(TenantStatusReasonT&& value) {
    SetTenantStatusReason(std::forward<TenantStatusReasonT>(value));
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
  DeleteProviderTenantResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_tenantId;

  Aws::String m_tenantArn;

  TenantStatus m_tenantStatus{TenantStatus::NOT_SET};

  Aws::String m_tenantStatusReason;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_tenantIdHasBeenSet = false;
  bool m_tenantArnHasBeenSet = false;
  bool m_tenantStatusHasBeenSet = false;
  bool m_tenantStatusReasonHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace SecurityHub
}  // namespace Aws
