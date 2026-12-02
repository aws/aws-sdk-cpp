/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/glue/Glue_EXPORTS.h>
#include <aws/glue/model/AuthenticationType.h>
#include <aws/glue/model/CredentialBrokerProperties.h>
#include <aws/glue/model/OAuth2Properties.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Glue {
namespace Model {

/**
 * <p>A structure containing the authentication configuration.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/glue-2017-03-31/AuthenticationConfiguration">AWS
 * API Reference</a></p>
 */
class AuthenticationConfiguration {
 public:
  AWS_GLUE_API AuthenticationConfiguration() = default;
  AWS_GLUE_API AuthenticationConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API AuthenticationConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_GLUE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A structure containing the authentication configuration.</p>
   */
  inline AuthenticationType GetAuthenticationType() const { return m_authenticationType; }
  inline bool AuthenticationTypeHasBeenSet() const { return m_authenticationTypeHasBeenSet; }
  inline void SetAuthenticationType(AuthenticationType value) {
    m_authenticationTypeHasBeenSet = true;
    m_authenticationType = value;
  }
  inline AuthenticationConfiguration& WithAuthenticationType(AuthenticationType value) {
    SetAuthenticationType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The secret manager ARN to store credentials.</p>
   */
  inline const Aws::String& GetSecretArn() const { return m_secretArn; }
  inline bool SecretArnHasBeenSet() const { return m_secretArnHasBeenSet; }
  template <typename SecretArnT = Aws::String>
  void SetSecretArn(SecretArnT&& value) {
    m_secretArnHasBeenSet = true;
    m_secretArn = std::forward<SecretArnT>(value);
  }
  template <typename SecretArnT = Aws::String>
  AuthenticationConfiguration& WithSecretArn(SecretArnT&& value) {
    SetSecretArn(std::forward<SecretArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the KMS key used to encrypt sensitive
   * authentication information. This key is used to protect credentials and other
   * sensitive data stored within the authentication configuration.</p>
   */
  inline const Aws::String& GetKmsKeyArn() const { return m_kmsKeyArn; }
  inline bool KmsKeyArnHasBeenSet() const { return m_kmsKeyArnHasBeenSet; }
  template <typename KmsKeyArnT = Aws::String>
  void SetKmsKeyArn(KmsKeyArnT&& value) {
    m_kmsKeyArnHasBeenSet = true;
    m_kmsKeyArn = std::forward<KmsKeyArnT>(value);
  }
  template <typename KmsKeyArnT = Aws::String>
  AuthenticationConfiguration& WithKmsKeyArn(KmsKeyArnT&& value) {
    SetKmsKeyArn(std::forward<KmsKeyArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Credential broker settings used to obtain OAuth tokens for this
   * connection.</p>
   */
  inline const CredentialBrokerProperties& GetCredentialBrokerProperties() const { return m_credentialBrokerProperties; }
  inline bool CredentialBrokerPropertiesHasBeenSet() const { return m_credentialBrokerPropertiesHasBeenSet; }
  template <typename CredentialBrokerPropertiesT = CredentialBrokerProperties>
  void SetCredentialBrokerProperties(CredentialBrokerPropertiesT&& value) {
    m_credentialBrokerPropertiesHasBeenSet = true;
    m_credentialBrokerProperties = std::forward<CredentialBrokerPropertiesT>(value);
  }
  template <typename CredentialBrokerPropertiesT = CredentialBrokerProperties>
  AuthenticationConfiguration& WithCredentialBrokerProperties(CredentialBrokerPropertiesT&& value) {
    SetCredentialBrokerProperties(std::forward<CredentialBrokerPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The properties for OAuth2 authentication.</p>
   */
  inline const OAuth2Properties& GetOAuth2Properties() const { return m_oAuth2Properties; }
  inline bool OAuth2PropertiesHasBeenSet() const { return m_oAuth2PropertiesHasBeenSet; }
  template <typename OAuth2PropertiesT = OAuth2Properties>
  void SetOAuth2Properties(OAuth2PropertiesT&& value) {
    m_oAuth2PropertiesHasBeenSet = true;
    m_oAuth2Properties = std::forward<OAuth2PropertiesT>(value);
  }
  template <typename OAuth2PropertiesT = OAuth2Properties>
  AuthenticationConfiguration& WithOAuth2Properties(OAuth2PropertiesT&& value) {
    SetOAuth2Properties(std::forward<OAuth2PropertiesT>(value));
    return *this;
  }
  ///@}
 private:
  AuthenticationType m_authenticationType{AuthenticationType::NOT_SET};

  Aws::String m_secretArn;

  Aws::String m_kmsKeyArn;

  CredentialBrokerProperties m_credentialBrokerProperties;

  OAuth2Properties m_oAuth2Properties;
  bool m_authenticationTypeHasBeenSet = false;
  bool m_secretArnHasBeenSet = false;
  bool m_kmsKeyArnHasBeenSet = false;
  bool m_credentialBrokerPropertiesHasBeenSet = false;
  bool m_oAuth2PropertiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Glue
}  // namespace Aws
