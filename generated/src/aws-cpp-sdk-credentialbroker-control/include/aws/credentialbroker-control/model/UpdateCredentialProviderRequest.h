/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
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
class UpdateCredentialProviderRequest : public CredentialBrokerControlRequest {
 public:
  AWS_CREDENTIALBROKERCONTROL_API UpdateCredentialProviderRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateCredentialProvider"; }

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
  UpdateCredentialProviderRequest& WithCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    SetCredentialProviderPoolIdentifier(std::forward<CredentialProviderPoolIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identifies a credential provider. Accepts either the provider's ARN or its
   * service-generated ID; both refer to the same provider.</p>
   */
  inline const Aws::String& GetCredentialProviderIdentifier() const { return m_credentialProviderIdentifier; }
  inline bool CredentialProviderIdentifierHasBeenSet() const { return m_credentialProviderIdentifierHasBeenSet; }
  template <typename CredentialProviderIdentifierT = Aws::String>
  void SetCredentialProviderIdentifier(CredentialProviderIdentifierT&& value) {
    m_credentialProviderIdentifierHasBeenSet = true;
    m_credentialProviderIdentifier = std::forward<CredentialProviderIdentifierT>(value);
  }
  template <typename CredentialProviderIdentifierT = Aws::String>
  UpdateCredentialProviderRequest& WithCredentialProviderIdentifier(CredentialProviderIdentifierT&& value) {
    SetCredentialProviderIdentifier(std::forward<CredentialProviderIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Rename the provider. If provided, MUST be unique within the pool; omitting
   * leaves the name unchanged.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateCredentialProviderRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Type-specific fields to update. Omit to change only the name; within that
   * member, omit any field to leave it unchanged. The member must match the
   * provider's existing type.</p>
   */
  inline const CredentialProviderConfigurationInput& GetProviderConfigurationInput() const { return m_providerConfigurationInput; }
  inline bool ProviderConfigurationInputHasBeenSet() const { return m_providerConfigurationInputHasBeenSet; }
  template <typename ProviderConfigurationInputT = CredentialProviderConfigurationInput>
  void SetProviderConfigurationInput(ProviderConfigurationInputT&& value) {
    m_providerConfigurationInputHasBeenSet = true;
    m_providerConfigurationInput = std::forward<ProviderConfigurationInputT>(value);
  }
  template <typename ProviderConfigurationInputT = CredentialProviderConfigurationInput>
  UpdateCredentialProviderRequest& WithProviderConfigurationInput(ProviderConfigurationInputT&& value) {
    SetProviderConfigurationInput(std::forward<ProviderConfigurationInputT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderPoolIdentifier;

  Aws::String m_credentialProviderIdentifier;

  Aws::String m_name;

  CredentialProviderConfigurationInput m_providerConfigurationInput;
  bool m_credentialProviderPoolIdentifierHasBeenSet = false;
  bool m_credentialProviderIdentifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_providerConfigurationInputHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
