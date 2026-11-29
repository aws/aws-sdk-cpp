/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/credentialbroker-control/CredentialBrokerControl_EXPORTS.h>
#include <aws/credentialbroker-control/model/CredentialBrokerSelfSubjectTokenSource.h>
#include <aws/credentialbroker-control/model/Unit.h>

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
 * <p>Where an on-behalf-of token exchange gets the subject token. The token
 * identifying the user the exchanged token will represent. Set exactly one
 * member.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/credentialbroker-control-2026-09-30/SubjectTokenSourceConfiguration">AWS
 * API Reference</a></p>
 */
class SubjectTokenSourceConfiguration {
 public:
  AWS_CREDENTIALBROKERCONTROL_API SubjectTokenSourceConfiguration() = default;
  AWS_CREDENTIALBROKERCONTROL_API SubjectTokenSourceConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API SubjectTokenSourceConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CREDENTIALBROKERCONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Use the identity in the caller's IAM Identity Center session as the
   * subject.</p>
   */
  inline const Unit& GetIamIdentityCenter() const { return m_iamIdentityCenter; }
  inline bool IamIdentityCenterHasBeenSet() const { return m_iamIdentityCenterHasBeenSet; }
  template <typename IamIdentityCenterT = Unit>
  void SetIamIdentityCenter(IamIdentityCenterT&& value) {
    m_iamIdentityCenterHasBeenSet = true;
    m_iamIdentityCenter = std::forward<IamIdentityCenterT>(value);
  }
  template <typename IamIdentityCenterT = Unit>
  SubjectTokenSourceConfiguration& WithIamIdentityCenter(IamIdentityCenterT&& value) {
    SetIamIdentityCenter(std::forward<IamIdentityCenterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use an end-user token stored by the credential provider named here as the
   * subject.</p>
   */
  inline const Aws::String& GetCredentialProvider() const { return m_credentialProvider; }
  inline bool CredentialProviderHasBeenSet() const { return m_credentialProviderHasBeenSet; }
  template <typename CredentialProviderT = Aws::String>
  void SetCredentialProvider(CredentialProviderT&& value) {
    m_credentialProviderHasBeenSet = true;
    m_credentialProvider = std::forward<CredentialProviderT>(value);
  }
  template <typename CredentialProviderT = Aws::String>
  SubjectTokenSourceConfiguration& WithCredentialProvider(CredentialProviderT&& value) {
    SetCredentialProvider(std::forward<CredentialProviderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Use this provider's own stored end-user token as the subject, so that the
   * same provider both obtains the user's token and exchanges it. Requires the
   * provider to allow the <code>AUTHORIZATION_CODE</code> grant.</p>
   */
  inline const CredentialBrokerSelfSubjectTokenSource& GetCredentialProviderSelf() const { return m_credentialProviderSelf; }
  inline bool CredentialProviderSelfHasBeenSet() const { return m_credentialProviderSelfHasBeenSet; }
  template <typename CredentialProviderSelfT = CredentialBrokerSelfSubjectTokenSource>
  void SetCredentialProviderSelf(CredentialProviderSelfT&& value) {
    m_credentialProviderSelfHasBeenSet = true;
    m_credentialProviderSelf = std::forward<CredentialProviderSelfT>(value);
  }
  template <typename CredentialProviderSelfT = CredentialBrokerSelfSubjectTokenSource>
  SubjectTokenSourceConfiguration& WithCredentialProviderSelf(CredentialProviderSelfT&& value) {
    SetCredentialProviderSelf(std::forward<CredentialProviderSelfT>(value));
    return *this;
  }
  ///@}
 private:
  Unit m_iamIdentityCenter;

  Aws::String m_credentialProvider;

  CredentialBrokerSelfSubjectTokenSource m_credentialProviderSelf;
  bool m_iamIdentityCenterHasBeenSet = false;
  bool m_credentialProviderHasBeenSet = false;
  bool m_credentialProviderSelfHasBeenSet = false;
};

}  // namespace Model
}  // namespace CredentialBrokerControl
}  // namespace Aws
