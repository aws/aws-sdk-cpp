/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControlRequest.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/CredentialProviderConfigurationInput.h>

#include <utility>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

/**
 */
class CreateCredentialProviderRequest : public CredentialBrokerControlRequest {
 public:
  AWS_CREDENTIALBROKERCONTROL_API CreateCredentialProviderRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateCredentialProvider"; }

  AWS_CREDENTIALBROKERCONTROL_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>Identifies a credential provider pool. Accepts either the pool's ARN or its
   * service-generated ID; both refer to the same pool.</p>
   */
  inline const Aws::String& GetCredentialProviderPoolIdentifier() const { return m_credentialProviderPoolIdentifier; }
  inline bool CredentialProviderPoolIdentifierHasBeenSet() const { return m_credentialProviderPoolIdentifierHasBeenSet; }
  template <typename CredentialProviderPoolIdentifierT = Aws::String>
  void SetCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    m_credentialProviderPoolIdentifierHasBeenSet = true;
    m_credentialProviderPoolIdentifier = std::forward<CredentialProviderPoolIdentifierT>(value);
  }
  template <typename CredentialProviderPoolIdentifierT = Aws::String>
  CreateCredentialProviderRequest& WithCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    SetCredentialProviderPoolIdentifier(std::forward<CredentialProviderPoolIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name for the credential provider. Must be unique among the providers that
   * currently exist in the same pool. You can change it later with
   * UpdateCredentialProvider.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateCredentialProviderRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>SDK-populated idempotency token for safe retries.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateCredentialProviderRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Type-specific input configuration. Exactly one member must be set.</p>
   */
  inline const CredentialProviderConfigurationInput& GetProviderConfigurationInput() const { return m_providerConfigurationInput; }
  inline bool ProviderConfigurationInputHasBeenSet() const { return m_providerConfigurationInputHasBeenSet; }
  template <typename ProviderConfigurationInputT = CredentialProviderConfigurationInput>
  void SetProviderConfigurationInput(ProviderConfigurationInputT&& value) {
    m_providerConfigurationInputHasBeenSet = true;
    m_providerConfigurationInput = std::forward<ProviderConfigurationInputT>(value);
  }
  template <typename ProviderConfigurationInputT = CredentialProviderConfigurationInput>
  CreateCredentialProviderRequest& WithProviderConfigurationInput(ProviderConfigurationInputT&& value) {
    SetProviderConfigurationInput(std::forward<ProviderConfigurationInputT>(value));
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
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateCredentialProviderRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateCredentialProviderRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderPoolIdentifier;

  Aws::String m_name;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};

  CredentialProviderConfigurationInput m_providerConfigurationInput;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_credentialProviderPoolIdentifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
  bool m_providerConfigurationInputHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
