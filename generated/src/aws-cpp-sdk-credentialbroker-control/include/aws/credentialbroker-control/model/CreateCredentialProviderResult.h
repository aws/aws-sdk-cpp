/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/http/HttpResponse.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/CredentialProviderConfigurationOutput.h>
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
class CreateCredentialProviderResult {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CreateCredentialProviderResult() = default;
  AWS_CREDENTIALBROKERCONTROL_API CreateCredentialProviderResult(const Aws::AmazonWebServiceResult<Aws::Utils::Json::JsonValue>& result);
  AWS_CREDENTIALBROKERCONTROL_API CreateCredentialProviderResult& operator=(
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
  CreateCredentialProviderResult& WithCredentialProviderArn(CredentialProviderArnT&& value) {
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
  CreateCredentialProviderResult& WithCredentialProviderId(CredentialProviderIdT&& value) {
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
  CreateCredentialProviderResult& WithCredentialProviderPoolId(CredentialProviderPoolIdT&& value) {
    SetCredentialProviderPoolId(std::forward<CredentialProviderPoolIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of a credential provider. Must be unique among the providers that
   * currently exist in the same pool, and can be changed after creation with
   * UpdateCredentialProvider. A deleted provider's name becomes available for
   * reuse.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateCredentialProviderResult& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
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
  inline CreateCredentialProviderResult& WithProviderType(ProviderType value) {
    SetProviderType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Lifecycle status of a credential provider. Create, update, and delete are
   * asynchronous: the operation returns immediately with a transitional status, and
   * the provider reaches <code>READY</code> or <code>FAILED</code> on its own. Poll
   * <code>GetCredentialProvider</code> to observe the transition. New values may be
   * added over time, so treat an unrecognized value as "still settling" rather than
   * an error.</p>
   */
  inline ProviderStatus GetStatus() const { return m_status; }
  inline void SetStatus(ProviderStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateCredentialProviderResult& WithStatus(ProviderStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Type-specific resolved configuration with redacted secrets.</p>
   */
  inline const CredentialProviderConfigurationOutput& GetProviderConfiguration() const { return m_providerConfiguration; }
  template <typename ProviderConfigurationT = CredentialProviderConfigurationOutput>
  void SetProviderConfiguration(ProviderConfigurationT&& value) {
    m_providerConfigurationHasBeenSet = true;
    m_providerConfiguration = std::forward<ProviderConfigurationT>(value);
  }
  template <typename ProviderConfigurationT = CredentialProviderConfigurationOutput>
  CreateCredentialProviderResult& WithProviderConfiguration(ProviderConfigurationT&& value) {
    SetProviderConfiguration(std::forward<ProviderConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Explains why a resource is in a non-terminal status (e.g., FAILED,
   * DELETING).</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  CreateCredentialProviderResult& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the credential provider was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  CreateCredentialProviderResult& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>When the credential provider was last modified. Equal to
   * <code>createdAt</code> until the first successful update.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  CreateCredentialProviderResult& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags attached to a resource, as key-value pairs. Keys are unique within a
   * resource and are case-sensitive. Use tags to categorize resources and to control
   * access with tag-based IAM policies.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateCredentialProviderResult& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateCredentialProviderResult& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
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
  CreateCredentialProviderResult& WithRequestId(RequestIdT&& value) {
    SetRequestId(std::forward<RequestIdT>(value));
    return *this;
  }
  ///@}
  inline Aws::Http::HttpResponseCode GetHttpResponseCode() const { return m_HttpResponseCode; }

 private:
  Aws::String m_credentialProviderArn;

  Aws::String m_credentialProviderId;

  Aws::String m_credentialProviderPoolId;

  Aws::String m_name;

  ProviderType m_providerType{ProviderType::NOT_SET};

  ProviderStatus m_status{ProviderStatus::NOT_SET};

  CredentialProviderConfigurationOutput m_providerConfiguration;

  Aws::String m_statusReason;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_requestId;
  Aws::Http::HttpResponseCode m_HttpResponseCode;
  bool m_credentialProviderArnHasBeenSet = false;
  bool m_credentialProviderIdHasBeenSet = false;
  bool m_credentialProviderPoolIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_providerTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_providerConfigurationHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_requestIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
