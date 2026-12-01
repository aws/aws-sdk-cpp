/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3Request.h>
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/IdentityProviderConfigRequest.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AmplifyGen3 {
namespace Model {

/**
 */
class PutIdentityProviderConfigRequest : public AmplifyGen3Request {
 public:
  AWS_AMPLIFYGEN3_API PutIdentityProviderConfigRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "PutIdentityProviderConfig"; }

  AWS_AMPLIFYGEN3_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the app.</p>
   */
  inline const Aws::String& GetAppName() const { return m_appName; }
  inline bool AppNameHasBeenSet() const { return m_appNameHasBeenSet; }
  template <typename AppNameT = Aws::String>
  void SetAppName(AppNameT&& value) {
    m_appNameHasBeenSet = true;
    m_appName = std::forward<AppNameT>(value);
  }
  template <typename AppNameT = Aws::String>
  PutIdentityProviderConfigRequest& WithAppName(AppNameT&& value) {
    SetAppName(std::forward<AppNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the identity provider.</p>
   */
  inline const Aws::String& GetIdentityProviderName() const { return m_identityProviderName; }
  inline bool IdentityProviderNameHasBeenSet() const { return m_identityProviderNameHasBeenSet; }
  template <typename IdentityProviderNameT = Aws::String>
  void SetIdentityProviderName(IdentityProviderNameT&& value) {
    m_identityProviderNameHasBeenSet = true;
    m_identityProviderName = std::forward<IdentityProviderNameT>(value);
  }
  template <typename IdentityProviderNameT = Aws::String>
  PutIdentityProviderConfigRequest& WithIdentityProviderName(IdentityProviderNameT&& value) {
    SetIdentityProviderName(std::forward<IdentityProviderNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identity provider configuration.</p>
   */
  inline const IdentityProviderConfigRequest& GetIdentityProviderConfig() const { return m_identityProviderConfig; }
  inline bool IdentityProviderConfigHasBeenSet() const { return m_identityProviderConfigHasBeenSet; }
  template <typename IdentityProviderConfigT = IdentityProviderConfigRequest>
  void SetIdentityProviderConfig(IdentityProviderConfigT&& value) {
    m_identityProviderConfigHasBeenSet = true;
    m_identityProviderConfig = std::forward<IdentityProviderConfigT>(value);
  }
  template <typename IdentityProviderConfigT = IdentityProviderConfigRequest>
  PutIdentityProviderConfigRequest& WithIdentityProviderConfig(IdentityProviderConfigT&& value) {
    SetIdentityProviderConfig(std::forward<IdentityProviderConfigT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  PutIdentityProviderConfigRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appName;

  Aws::String m_identityProviderName;

  IdentityProviderConfigRequest m_identityProviderConfig;

  Aws::String m_clientToken;
  bool m_appNameHasBeenSet = false;
  bool m_identityProviderNameHasBeenSet = false;
  bool m_identityProviderConfigHasBeenSet = false;
  bool m_clientTokenHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
