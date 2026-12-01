/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControlRequest.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/EncryptionConfiguration.h>
#include <aws/credentialbroker-control/model/IdentityCenterUpdate.h>

#include <utility>

namespace Aws {
namespace CredentialBrokerControl {
namespace Model {

/**
 */
class UpdateCredentialProviderPoolRequest : public CredentialBrokerControlRequest {
 public:
  AWS_CREDENTIALBROKERCONTROL_API UpdateCredentialProviderPoolRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateCredentialProviderPool"; }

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
  UpdateCredentialProviderPoolRequest& WithCredentialProviderPoolIdentifier(CredentialProviderPoolIdentifierT&& value) {
    SetCredentialProviderPoolIdentifier(std::forward<CredentialProviderPoolIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Rename the pool. If provided, MUST be unique within the account; omitting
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
  UpdateCredentialProviderPoolRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Changes how cached tokens are encrypted at rest for the providers in this
   * pool. Use it to move between a customer managed key and a service-owned key, or
   * to point at a different customer managed key. Omit to leave the current
   * configuration unchanged. Providers that override the pool with a key of their
   * own are unaffected.</p>
   */
  inline const EncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  inline bool EncryptionConfigurationHasBeenSet() const { return m_encryptionConfigurationHasBeenSet; }
  template <typename EncryptionConfigurationT = EncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = EncryptionConfiguration>
  UpdateCredentialProviderPoolRequest& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Identity Center update action. Omit to preserve existing binding.</p>
   */
  inline const IdentityCenterUpdate& GetIdentityCenterUpdate() const { return m_identityCenterUpdate; }
  inline bool IdentityCenterUpdateHasBeenSet() const { return m_identityCenterUpdateHasBeenSet; }
  template <typename IdentityCenterUpdateT = IdentityCenterUpdate>
  void SetIdentityCenterUpdate(IdentityCenterUpdateT&& value) {
    m_identityCenterUpdateHasBeenSet = true;
    m_identityCenterUpdate = std::forward<IdentityCenterUpdateT>(value);
  }
  template <typename IdentityCenterUpdateT = IdentityCenterUpdate>
  UpdateCredentialProviderPoolRequest& WithIdentityCenterUpdate(IdentityCenterUpdateT&& value) {
    SetIdentityCenterUpdate(std::forward<IdentityCenterUpdateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_credentialProviderPoolIdentifier;

  Aws::String m_name;

  EncryptionConfiguration m_encryptionConfiguration;

  IdentityCenterUpdate m_identityCenterUpdate;
  bool m_credentialProviderPoolIdentifierHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
  bool m_identityCenterUpdateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
