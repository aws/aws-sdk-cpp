/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/ProviderStatus.h>
#include <aws/credentialbroker-control/model/ProviderType.h>

#include <utility>

namespace Aws {
template <typename RESULT_TYPE>
class AmazonWebServiceResult;

namespace Utils {
namespace Json {
class JsonValue;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {
class DeleteCredentialProviderResult {
 public:
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderResult() = default;
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CREDENTIALBROKERCONTROL_API DeleteCredentialProviderResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Amazon Resource Name of a credential provider. Service-generated and stable
   * for the life of the provider. The ARN embeds the parent pool, so it identifies
   * the provider on its own without a separate pool identifier. Use it in IAM
   * policies and anywhere an operation accepts a credential provider identifier.</p>
   */
  inline const Aws::String& GetCredentialProviderArn() const { return m_credentialProviderArn; }
  template <typename CredentialProviderArnT = Aws::String>
  void SetCredentialProviderArn(CredentialProviderArnT&& value) {
    m_credentialProviderArnHasBeenSet = true;
    m_credentialProviderArn = std::forward<CredentialProviderArnT>(value);
  }
  template <typename CredentialProviderArnT = Aws::String>
  DeleteCredentialProviderResult& WithCredentialProviderArn(CredentialProviderArnT&& value) {
    SetCredentialProviderArn(std::forward<CredentialProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Service-generated identifier of a credential provider. Opaque and stable for
   * the life of the provider, and unique within its parent pool. Accepted anywhere
   * an operation takes a provider identifier, in place of the provider's ARN.</p>
   */
  inline const Aws::String& GetCredentialProviderId() const { return m_credentialProviderId; }
  template <typename CredentialProviderIdT = Aws::String>
  void SetCredentialProviderId(CredentialProviderIdT&& value) {
    m_credentialProviderIdHasBeenSet = true;
    m_credentialProviderId = std::forward<CredentialProviderIdT>(value);
  }
  template <typename CredentialProviderIdT = Aws::String>
  DeleteCredentialProviderResult& WithCredentialProviderId(CredentialProviderIdT&& value) {
    SetCredentialProviderId(std::forward<CredentialProviderIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Service-generated identifier of a credential provider pool. Opaque and stable
   * for the life of the pool. Accepted anywhere an operation takes a pool
   * identifier, in place of the pool's ARN.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolId() const { return m_credentialProviderPoolId; }
  template <typename CredentialProviderPoolIdT = Aws::String>
  void SetCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    m_credentialProviderPoolIdHasBeenSet = true;
    m_credentialProviderPoolId = std::forward<CredentialProviderPoolIdT>(value);
  }
  template <typename CredentialProviderPoolIdT = Aws::String>
  DeleteCredentialProviderResult& WithCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    SetCredentialProviderPoolId(std::forward<CredentialProviderPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The kind of credential a provider obtains and the configuration it requires.
   * Fixed when the provider is created and cannot be changed by a later update. New
   * values may be added over time.</p>
   */
  inline ProviderType GetProviderType() const { return m_providerType; }
  inline void SetProviderType(ProviderType value) {
    m_providerTypeHasBeenSet = true;
    m_providerType = value;
  }
  inline DeleteCredentialProviderResult& WithProviderType(ProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The provider transitions to DELETING while asynchronous cleanup
   * completes.</p>
   */
  inline ProviderStatus GetStatus() const { return m_status; }
  inline void SetStatus(ProviderStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline DeleteCredentialProviderResult& WithStatus(ProviderStatus value) {
    SetStatus(value);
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
  DeleteCredentialProviderResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_credentialProviderArn;

  Aws::String m_credentialProviderId;

  Aws::String m_credentialProviderPoolId;

  ProviderType m_providerType{ProviderType::NOT_SET};

  ProviderStatus m_status{ProviderStatus::NOT_SET};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_credentialProviderArnHasBeenSet = false;
  bool m_credentialProviderIdHasBeenSet = false;
  bool m_credentialProviderPoolIdHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
