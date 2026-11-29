/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/GrantType.h>
#include <aws/credentialbroker-control/model/OAuthVendorConfigurationInput.h>
#include <aws/credentialbroker-control/model/ProviderEncryptionConfiguration.h>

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
 * <p>OAuth credential provider input configuration. On create, allowedGrantTypes
 * and vendorConfigurationInput are required (enforced by the service). On update
 * every field is optional; omit a field to leave it unchanged, and the supplied
 * vendor member must match the provider's existing vendor type.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/OAuthCredentialProviderConfigurationInput">AWS
 * API Reference</a></p>
 */
class OAuthCredentialProviderConfigurationInput {
 public:
  AWS_CREDENTIALBROKERCONTROL_API OAuthCredentialProviderConfigurationInput() = default;
  AWS_CREDENTIALBROKERCONTROL_API OAuthCredentialProviderConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API OAuthCredentialProviderConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The grant types this provider is allowed to use. Required on create; omit on
   * update to leave unchanged.</p>
   */
  inline const Aws::Vector<GrantType>& GetAllowedGrantTypes() const { return m_allowedGrantTypes; }
  inline bool AllowedGrantTypesHasBeenSet() const { return m_allowedGrantTypesHasBeenSet; }
  template <typename AllowedGrantTypesT = Aws::Vector<GrantType>>
  void SetAllowedGrantTypes(AllowedGrantTypesT&& value) {
    m_allowedGrantTypesHasBeenSet = true;
    m_allowedGrantTypes = std::forward<AllowedGrantTypesT>(value);
  }
  template <typename AllowedGrantTypesT = Aws::Vector<GrantType>>
  OAuthCredentialProviderConfigurationInput& WithAllowedGrantTypes(AllowedGrantTypesT&& value) {
    SetAllowedGrantTypes(std::forward<AllowedGrantTypesT>(value));
    return *this;
  }
  inline OAuthCredentialProviderConfigurationInput& AddAllowedGrantTypes(GrantType value) {
    m_allowedGrantTypesHasBeenSet = true;
    m_allowedGrantTypes.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Vendor-specific OAuth configuration (GitHub, Google, custom, and others).
   * Required on create; omit on update to leave unchanged.</p>
   */
  inline const OAuthVendorConfigurationInput& GetVendorConfigurationInput() const { return m_vendorConfigurationInput; }
  inline bool VendorConfigurationInputHasBeenSet() const { return m_vendorConfigurationInputHasBeenSet; }
  template <typename VendorConfigurationInputT = OAuthVendorConfigurationInput>
  void SetVendorConfigurationInput(VendorConfigurationInputT&& value) {
    m_vendorConfigurationInputHasBeenSet = true;
    m_vendorConfigurationInput = std::forward<VendorConfigurationInputT>(value);
  }
  template <typename VendorConfigurationInputT = OAuthVendorConfigurationInput>
  OAuthCredentialProviderConfigurationInput& WithVendorConfigurationInput(VendorConfigurationInputT&& value) {
    SetVendorConfigurationInput(std::forward<VendorConfigurationInputT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return URLs this provider accepts at the end of a user consent flow. Required
   * when allowedGrantTypes includes AUTHORIZATION_CODE.</p>
   */
  inline const Aws::Vector<Aws::String>& GetAllowedSessionBindingUrls() const { return m_allowedSessionBindingUrls; }
  inline bool AllowedSessionBindingUrlsHasBeenSet() const { return m_allowedSessionBindingUrlsHasBeenSet; }
  template <typename AllowedSessionBindingUrlsT = Aws::Vector<Aws::String>>
  void SetAllowedSessionBindingUrls(AllowedSessionBindingUrlsT&& value) {
    m_allowedSessionBindingUrlsHasBeenSet = true;
    m_allowedSessionBindingUrls = std::forward<AllowedSessionBindingUrlsT>(value);
  }
  template <typename AllowedSessionBindingUrlsT = Aws::Vector<Aws::String>>
  OAuthCredentialProviderConfigurationInput& WithAllowedSessionBindingUrls(AllowedSessionBindingUrlsT&& value) {
    SetAllowedSessionBindingUrls(std::forward<AllowedSessionBindingUrlsT>(value));
    return *this;
  }
  template <typename AllowedSessionBindingUrlsT = Aws::String>
  OAuthCredentialProviderConfigurationInput& AddAllowedSessionBindingUrls(AllowedSessionBindingUrlsT&& value) {
    m_allowedSessionBindingUrlsHasBeenSet = true;
    m_allowedSessionBindingUrls.emplace_back(std::forward<AllowedSessionBindingUrlsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Overrides the pool-level customer-managed KMS key. Omit to leave the current
   * encryption configuration unchanged.</p>
   */
  inline const ProviderEncryptionConfiguration& GetProviderEncryptionConfiguration() const { return m_providerEncryptionConfiguration; }
  inline bool ProviderEncryptionConfigurationHasBeenSet() const { return m_providerEncryptionConfigurationHasBeenSet; }
  template <typename ProviderEncryptionConfigurationT = ProviderEncryptionConfiguration>
  void SetProviderEncryptionConfiguration(ProviderEncryptionConfigurationT&& value) {
    m_providerEncryptionConfigurationHasBeenSet = true;
    m_providerEncryptionConfiguration = std::forward<ProviderEncryptionConfigurationT>(value);
  }
  template <typename ProviderEncryptionConfigurationT = ProviderEncryptionConfiguration>
  OAuthCredentialProviderConfigurationInput& WithProviderEncryptionConfiguration(ProviderEncryptionConfigurationT&& value) {
    SetProviderEncryptionConfiguration(std::forward<ProviderEncryptionConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<GrantType> m_allowedGrantTypes;

  OAuthVendorConfigurationInput m_vendorConfigurationInput;

  Aws::Vector<Aws::String> m_allowedSessionBindingUrls;

  ProviderEncryptionConfiguration m_providerEncryptionConfiguration;
  bool m_allowedGrantTypesHasBeenSet = false;
  bool m_vendorConfigurationInputHasBeenSet = false;
  bool m_allowedSessionBindingUrlsHasBeenSet = false;
  bool m_providerEncryptionConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
