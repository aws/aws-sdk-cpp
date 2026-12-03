/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IamIdentityCenterConfig.h>
#include <aws/amplifygen3/model/OidcConfigOutput.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>The identity provider configuration for a Gen 3 app.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/IdentityProviderConfig">AWS
 * API Reference</a></p>
 */
class IdentityProviderConfig {
 public:
  AWS_AMPLIFYGEN3_API IdentityProviderConfig() = default;
  AWS_AMPLIFYGEN3_API IdentityProviderConfig(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API IdentityProviderConfig& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The OpenID Connect (OIDC) settings.</p>
   */
  inline const OidcConfigOutput& GetOidc() const { return m_oidc; }
  inline bool OidcHasBeenSet() const { return m_oidcHasBeenSet; }
  template <typename OidcT = OidcConfigOutput>
  void SetOidc(OidcT&& value) {
    m_oidcHasBeenSet = true;
    m_oidc = std::forward<OidcT>(value);
  }
  template <typename OidcT = OidcConfigOutput>
  IdentityProviderConfig& WithOidc(OidcT&& value) {
    SetOidc(std::forward<OidcT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The IAM Identity Center settings.</p>
   */
  inline const IamIdentityCenterConfig& GetIamIdentityCenter() const { return m_iamIdentityCenter; }
  inline bool IamIdentityCenterHasBeenSet() const { return m_iamIdentityCenterHasBeenSet; }
  template <typename IamIdentityCenterT = IamIdentityCenterConfig>
  void SetIamIdentityCenter(IamIdentityCenterT&& value) {
    m_iamIdentityCenterHasBeenSet = true;
    m_iamIdentityCenter = std::forward<IamIdentityCenterT>(value);
  }
  template <typename IamIdentityCenterT = IamIdentityCenterConfig>
  IdentityProviderConfig& WithIamIdentityCenter(IamIdentityCenterT&& value) {
    SetIamIdentityCenter(std::forward<IamIdentityCenterT>(value));
    return *this;
  }
  ///@}
 private:
  OidcConfigOutput m_oidc;

  IamIdentityCenterConfig m_iamIdentityCenter;
  bool m_oidcHasBeenSet = false;
  bool m_iamIdentityCenterHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
