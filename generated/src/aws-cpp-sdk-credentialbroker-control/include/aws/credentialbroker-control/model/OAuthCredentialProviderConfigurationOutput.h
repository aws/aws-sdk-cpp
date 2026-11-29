/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/EncryptionConfiguration.h>
#include <aws/credentialbroker-control/model/EncryptionSource.h>
#include <aws/credentialbroker-control/model/GrantType.h>
#include <aws/credentialbroker-control/model/OAuthVendorConfigurationOutput.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CredentialBrokerControl {
namespace Model {

/**
 * <p>Resolved OAuth configuration with redacted client authentication
 * details.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OAuthCredentialProviderConfigurationOutput">AWS
 * API Reference</a></p>
 */
class OAuthCredentialProviderConfigurationOutput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OAuthCredentialProviderConfigurationOutput() = default;
  AWS_CREDENTIALBROKERCONTROL_API OAuthCredentialProviderConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OAuthCredentialProviderConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The grant types this credential provider is allowed to use. A token request
   * naming a grant that is not in this list is rejected.</p>
   */
  inline const Aws::Vector<GrantType>& GetAllowedGrantTypes() const { return m_allowedGrantTypes; }
  inline bool AllowedGrantTypesHasBeenSet() const { return m_allowedGrantTypesHasBeenSet; }
  template <typename AllowedGrantTypesT = Aws::Vector<GrantType>>
  void SetAllowedGrantTypes(AllowedGrantTypesT&& value) {
    m_allowedGrantTypesHasBeenSet = true;
    m_allowedGrantTypes = std::forward<AllowedGrantTypesT>(value);
  }
  template <typename AllowedGrantTypesT = Aws::Vector<GrantType>>
  OAuthCredentialProviderConfigurationOutput& WithAllowedGrantTypes(AllowedGrantTypesT&& value) {
    SetAllowedGrantTypes(std::forward<AllowedGrantTypesT>(value));
    return *this;
  }
  inline OAuthCredentialProviderConfigurationOutput& AddAllowedGrantTypes(GrantType value) {
    m_allowedGrantTypesHasBeenSet = true;
    m_allowedGrantTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Resolved discovery and redacted client authentication details.</p>
   */
  inline const OAuthVendorConfigurationOutput& GetVendorConfigurationOutput() const { return m_vendorConfigurationOutput; }
  inline bool VendorConfigurationOutputHasBeenSet() const { return m_vendorConfigurationOutputHasBeenSet; }
  template <typename VendorConfigurationOutputT = OAuthVendorConfigurationOutput>
  void SetVendorConfigurationOutput(VendorConfigurationOutputT&& value) {
    m_vendorConfigurationOutputHasBeenSet = true;
    m_vendorConfigurationOutput = std::forward<VendorConfigurationOutputT>(value);
  }
  template <typename VendorConfigurationOutputT = OAuthVendorConfigurationOutput>
  OAuthCredentialProviderConfigurationOutput& WithVendorConfigurationOutput(VendorConfigurationOutputT&& value) {
    SetVendorConfigurationOutput(std::forward<VendorConfigurationOutputT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How cached tokens are encrypted at rest. Set exactly one member: a
   * customer-managed configuration must name a KMS key, and a service-managed
   * configuration takes no parameters.</p>
   */
  inline const EncryptionConfiguration& GetEncryptionConfiguration() const { return m_encryptionConfiguration; }
  inline bool EncryptionConfigurationHasBeenSet() const { return m_encryptionConfigurationHasBeenSet; }
  template <typename EncryptionConfigurationT = EncryptionConfiguration>
  void SetEncryptionConfiguration(EncryptionConfigurationT&& value) {
    m_encryptionConfigurationHasBeenSet = true;
    m_encryptionConfiguration = std::forward<EncryptionConfigurationT>(value);
  }
  template <typename EncryptionConfigurationT = EncryptionConfiguration>
  OAuthCredentialProviderConfigurationOutput& WithEncryptionConfiguration(EncryptionConfigurationT&& value) {
    SetEncryptionConfiguration(std::forward<EncryptionConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Whether encryptionConfiguration comes from the pool or the provider
   * override.</p>
   */
  inline EncryptionSource GetEncryptionSource() const { return m_encryptionSource; }
  inline bool EncryptionSourceHasBeenSet() const { return m_encryptionSourceHasBeenSet; }
  inline void SetEncryptionSource(EncryptionSource value) {
    m_encryptionSourceHasBeenSet = true;
    m_encryptionSource = value;
  }
  inline OAuthCredentialProviderConfigurationOutput& WithEncryptionSource(EncryptionSource value) {
    SetEncryptionSource(value);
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
  inline bool IdentityCenterApplicationArnHasBeenSet() const { return m_identityCenterApplicationArnHasBeenSet; }
  template <typename IdentityCenterApplicationArnT = Aws::String>
  void SetIdentityCenterApplicationArn(IdentityCenterApplicationArnT&& value) {
    m_identityCenterApplicationArnHasBeenSet = true;
    m_identityCenterApplicationArn = std::forward<IdentityCenterApplicationArnT>(value);
  }
  template <typename IdentityCenterApplicationArnT = Aws::String>
  OAuthCredentialProviderConfigurationOutput& WithIdentityCenterApplicationArn(IdentityCenterApplicationArnT&& value) {
    SetIdentityCenterApplicationArn(std::forward<IdentityCenterApplicationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Amazon Resource Name of the IAM Identity Center instance to associate with a
   * pool. The instance must already exist and be in the same Region as the pool.</p>
   */
  inline const Aws::String& GetIdcInstanceArn() const { return m_idcInstanceArn; }
  inline bool IdcInstanceArnHasBeenSet() const { return m_idcInstanceArnHasBeenSet; }
  template <typename IdcInstanceArnT = Aws::String>
  void SetIdcInstanceArn(IdcInstanceArnT&& value) {
    m_idcInstanceArnHasBeenSet = true;
    m_idcInstanceArn = std::forward<IdcInstanceArnT>(value);
  }
  template <typename IdcInstanceArnT = Aws::String>
  OAuthCredentialProviderConfigurationOutput& WithIdcInstanceArn(IdcInstanceArnT&& value) {
    SetIdcInstanceArn(std::forward<IdcInstanceArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The return URLs this provider accepts at the end of a user consent flow, as
   * configured at creation. Present only when the provider allows the
   * AUTHORIZATION_CODE grant.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAllowedSessionBindingUrls() const { return m_allowedSessionBindingUrls; }
  inline bool AllowedSessionBindingUrlsHasBeenSet() const { return m_allowedSessionBindingUrlsHasBeenSet; }
  template <typename AllowedSessionBindingUrlsT = Aws::Vector<Aws::String>>
  void SetAllowedSessionBindingUrls(AllowedSessionBindingUrlsT&& value) {
    m_allowedSessionBindingUrlsHasBeenSet = true;
    m_allowedSessionBindingUrls = std::forward<AllowedSessionBindingUrlsT>(value);
  }
  template <typename AllowedSessionBindingUrlsT = Aws::Vector<Aws::String>>
  OAuthCredentialProviderConfigurationOutput& WithAllowedSessionBindingUrls(AllowedSessionBindingUrlsT&& value) {
    SetAllowedSessionBindingUrls(std::forward<AllowedSessionBindingUrlsT>(value));
    return *this;
  }
  template <typename AllowedSessionBindingUrlsT = Aws::String>
  OAuthCredentialProviderConfigurationOutput& AddAllowedSessionBindingUrls(AllowedSessionBindingUrlsT&& value) {
    m_allowedSessionBindingUrlsHasBeenSet = true;
    m_allowedSessionBindingUrls.emplace_back(std::forward<AllowedSessionBindingUrlsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Redirect URIs to register with the authorization server as allowed callbacks
   * for this provider. These are the URLs the authorization server redirects a user
   * to after they complete the authorization flow. Present only when the provider
   * allows the AUTHORIZATION_CODE grant.</p>
   */
  inline const Aws::Vector<Aws::String>& GetCallbackUrls() const { return m_callbackUrls; }
  inline bool CallbackUrlsHasBeenSet() const { return m_callbackUrlsHasBeenSet; }
  template <typename CallbackUrlsT = Aws::Vector<Aws::String>>
  void SetCallbackUrls(CallbackUrlsT&& value) {
    m_callbackUrlsHasBeenSet = true;
    m_callbackUrls = std::forward<CallbackUrlsT>(value);
  }
  template <typename CallbackUrlsT = Aws::Vector<Aws::String>>
  OAuthCredentialProviderConfigurationOutput& WithCallbackUrls(CallbackUrlsT&& value) {
    SetCallbackUrls(std::forward<CallbackUrlsT>(value));
    return *this;
  }
  template <typename CallbackUrlsT = Aws::String>
  OAuthCredentialProviderConfigurationOutput& AddCallbackUrls(CallbackUrlsT&& value) {
    m_callbackUrlsHasBeenSet = true;
    m_callbackUrls.emplace_back(std::forward<CallbackUrlsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<GrantType> m_allowedGrantTypes;

  OAuthVendorConfigurationOutput m_vendorConfigurationOutput;

  EncryptionConfiguration m_encryptionConfiguration;

  EncryptionSource m_encryptionSource{EncryptionSource::NOT_SET};

  Aws::String m_identityCenterApplicationArn;

  Aws::String m_idcInstanceArn;

  Aws::Vector<Aws::String> m_allowedSessionBindingUrls;

  Aws::Vector<Aws::String> m_callbackUrls;
  bool m_allowedGrantTypesHasBeenSet = false;
  bool m_vendorConfigurationOutputHasBeenSet = false;
  bool m_encryptionConfigurationHasBeenSet = false;
  bool m_encryptionSourceHasBeenSet = false;
  bool m_identityCenterApplicationArnHasBeenSet = false;
  bool m_idcInstanceArnHasBeenSet = false;
  bool m_allowedSessionBindingUrlsHasBeenSet = false;
  bool m_callbackUrlsHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
