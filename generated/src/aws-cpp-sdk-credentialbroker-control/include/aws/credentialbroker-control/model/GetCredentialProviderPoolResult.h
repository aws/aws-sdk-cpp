/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/EncryptionConfiguration.h>
#include <aws/credentialbroker-control/model/IdentityCenterConfiguration.h>
#include <aws/credentialbroker-control/model/Status.h>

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
class GetCredentialProviderPoolResult {
 public:
  AWS_CREDENTIALBROKERCONTROL_API GetCredentialProviderPoolResult() = default;
  AWS_CREDENTIALBROKERCONTROL_API GetCredentialProviderPoolResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CREDENTIALBROKERCONTROL_API GetCredentialProviderPoolResult& operator=(
      const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);

  ///@{
  /**
   * <p>Amazon Resource Name of a credential provider pool. Service-generated and
   * stable for the life of the pool. Use it in IAM policies and anywhere an
   * operation accepts a pool identifier.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolArn() const { return m_credentialProviderPoolArn; }
  template <typename CredentialProviderPoolArnT = Aws::String>
  void SetCredentialProviderPoolArn(CredentialProviderPoolArnT&& value) {
    m_credentialProviderPoolArnHasBeenSet = true;
    m_credentialProviderPoolArn = std::forward<CredentialProviderPoolArnT>(value);
  }
  template <typename CredentialProviderPoolArnT = Aws::String>
  GetCredentialProviderPoolResult& WithCredentialProviderPoolArn(CredentialProviderPoolArnT&& value) {
    SetCredentialProviderPoolArn(std::forward<CredentialProviderPoolArnT>(value));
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
  GetCredentialProviderPoolResult& WithCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    SetCredentialProviderPoolId(std::forward<CredentialProviderPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of a credential provider pool. Must be unique among the pools that
   * currently exist in your account, and can be changed after creation with
   * UpdateCredentialProviderPool. A deleted pool's name becomes available for
   * reuse.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  GetCredentialProviderPoolResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lifecycle status of a resource. Create, update, and delete are asynchronous:
   * the operation returns immediately with a transitional status, and the resource
   * reaches <code>READY</code> or <code>FAILED</code> on its own. Poll with the
   * matching <code>Get</code> operation to observe the transition. New values may be
   * added over time, so treat an unrecognized value as "still settling" rather than
   * an error.</p>
   */
  inline Status GetStatus() const { return m_status; }
  inline void SetStatus(Status value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline GetCredentialProviderPoolResult& WithStatus(Status value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How cached tokens are encrypted at rest for the providers in this pool. Omit
   * to encrypt with a service-owned key. Each provider in the pool uses this
   * configuration unless it overrides it with a customer managed key of its own.</p>
   */
  inline const EncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  template <typename EncryptionConfigurationT = EncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = EncryptionConfiguration>
  GetCredentialProviderPoolResult& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Links a credential provider pool to an IAM Identity Center instance, so that
   * providers in the pool can issue credentials for the identity in the caller's
   * Identity Center session. A pool can be associated with at most one instance.
   * Associating an instance creates an Identity Center application that the pool
   * owns; every provider in the pool reports that same application.</p>
   */
  inline const IdentityCenterConfiguration& GetIdentityCenterConfiguration() const { return m_identityCenterConfiguration; }
  template <typename IdentityCenterConfigurationT = IdentityCenterConfiguration>
  void SetIdentityCenterConfiguration(IdentityCenterConfigurationT&& value) {
    m_identityCenterConfigurationHasBeenSet = true;
    m_identityCenterConfiguration = std::forward<IdentityCenterConfigurationT>(value);
  }
  template <typename IdentityCenterConfigurationT = IdentityCenterConfiguration>
  GetCredentialProviderPoolResult& WithIdentityCenterConfiguration(IdentityCenterConfigurationT&& value) {
    SetIdentityCenterConfiguration(std::forward<IdentityCenterConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Amazon Resource Name of the IAM Identity Center application created for a
   * pool. Service-generated and read-only. It is created when an Identity Center
   * instance is associated with the pool and deleted when the association is
   * removed. Because the application belongs to the pool, every credential provider
   * in that pool reports the same value.</p>
   */
  inline const Aws::String& GetIdentityCenterApplicationArn() const { return m_identityCenterApplicationArn; }
  template <typename IdentityCenterApplicationArnT = Aws::String>
  void SetIdentityCenterApplicationArn(IdentityCenterApplicationArnT&& value) {
    m_identityCenterApplicationArnHasBeenSet = true;
    m_identityCenterApplicationArn = std::forward<IdentityCenterApplicationArnT>(value);
  }
  template <typename IdentityCenterApplicationArnT = Aws::String>
  GetCredentialProviderPoolResult& WithIdentityCenterApplicationArn(IdentityCenterApplicationArnT&& value) {
    SetIdentityCenterApplicationArn(std::forward<IdentityCenterApplicationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present when status = FAILED.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  GetCredentialProviderPoolResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the pool was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  GetCredentialProviderPoolResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the pool was last modified. Equal to <code>createdAt</code> until the
   * first successful update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  GetCredentialProviderPoolResult& WithUpdatedAt(UpdatedAtT&& value) {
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
  GetCredentialProviderPoolResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_credentialProviderPoolArn;

  Aws::String m_credentialProviderPoolId;

  Aws::String m_name;

  Status m_status{Status::NOT_SET};

  EncryptionConfiguration m_encryptionConfiguration;

  IdentityCenterConfiguration m_identityCenterConfiguration;

  Aws::String m_identityCenterApplicationArn;

  Aws::String m_statusReason;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_credentialProviderPoolArnHasBeenSet = false;
  bool m_credentialProviderPoolIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
  bool m_identityCenterConfigurationHasBeenSet = false;
  bool m_identityCenterApplicationArnHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
