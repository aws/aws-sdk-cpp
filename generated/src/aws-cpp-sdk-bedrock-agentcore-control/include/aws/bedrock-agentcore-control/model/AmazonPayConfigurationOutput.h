/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AmazonPayEnvironmentType.h>
#include <aws/bedrock-agentcore-control/model/AmazonPayRegionType.h>
#include <aws/bedrock-agentcore-control/model/Secret.h>
#include <aws/bedrock-agentcore-control/model/SecretSourceType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCoreControl {
namespace Model {

/**
 * <p>Amazon Pay configuration output, with the ARN of the secret that holds the
 * authorization token.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/AmazonPayConfigurationOutput">AWS
 * API Reference</a></p>
 */
class AmazonPayConfigurationOutput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API AmazonPayConfigurationOutput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API AmazonPayConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API AmazonPayConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Pay merchant ID (Seller ID) of the merchant account.</p>
   */
  inline const Aws::String& GetMerchantId() const { return m_merchantId; }
  inline bool MerchantIdHasBeenSet() const { return m_merchantIdHasBeenSet; }
  template <typename MerchantIdT = Aws::String>
  void SetMerchantId(MerchantIdT&& value) {
    m_merchantIdHasBeenSet = true;
    m_merchantId = std::forward<MerchantIdT>(value);
  }
  template <typename MerchantIdT = Aws::String>
  AmazonPayConfigurationOutput& WithMerchantId(MerchantIdT&& value) {
    SetMerchantId(std::forward<MerchantIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Pay client store ID of the merchant's store.</p>
   */
  inline const Aws::String& GetStoreId() const { return m_storeId; }
  inline bool StoreIdHasBeenSet() const { return m_storeIdHasBeenSet; }
  template <typename StoreIdT = Aws::String>
  void SetStoreId(StoreIdT&& value) {
    m_storeIdHasBeenSet = true;
    m_storeId = std::forward<StoreIdT>(value);
  }
  template <typename StoreIdT = Aws::String>
  AmazonPayConfigurationOutput& WithStoreId(StoreIdT&& value) {
    SetStoreId(std::forward<StoreIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>ARN of the secret that holds the authorization token.</p>
   */
  inline const Secret& GetAuthorizationTokenArn() const { return m_authorizationTokenArn; }
  inline bool AuthorizationTokenArnHasBeenSet() const { return m_authorizationTokenArnHasBeenSet; }
  template <typename AuthorizationTokenArnT = Secret>
  void SetAuthorizationTokenArn(AuthorizationTokenArnT&& value) {
    m_authorizationTokenArnHasBeenSet = true;
    m_authorizationTokenArn = std::forward<AuthorizationTokenArnT>(value);
  }
  template <typename AuthorizationTokenArnT = Secret>
  AmazonPayConfigurationOutput& WithAuthorizationTokenArn(AuthorizationTokenArnT&& value) {
    SetAuthorizationTokenArn(std::forward<AuthorizationTokenArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The key in the secret's JSON value that holds the authorization token.
   * Present only when the secret stores the authorization token under a named
   * key.</p>
   */
  inline const Aws::String& GetAuthorizationTokenJsonKey() const { return m_authorizationTokenJsonKey; }
  inline bool AuthorizationTokenJsonKeyHasBeenSet() const { return m_authorizationTokenJsonKeyHasBeenSet; }
  template <typename AuthorizationTokenJsonKeyT = Aws::String>
  void SetAuthorizationTokenJsonKey(AuthorizationTokenJsonKeyT&& value) {
    m_authorizationTokenJsonKeyHasBeenSet = true;
    m_authorizationTokenJsonKey = std::forward<AuthorizationTokenJsonKeyT>(value);
  }
  template <typename AuthorizationTokenJsonKeyT = Aws::String>
  AmazonPayConfigurationOutput& WithAuthorizationTokenJsonKey(AuthorizationTokenJsonKeyT&& value) {
    SetAuthorizationTokenJsonKey(std::forward<AuthorizationTokenJsonKeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the authorization token is stored.</p> <ul> <li> <p>
   * <code>MANAGED</code> - AgentCore stores the authorization token.</p> </li> <li>
   * <p> <code>EXTERNAL</code> - The authorization token is in your own Amazon Web
   * Services Secrets Manager secret.</p> </li> </ul>
   */
  inline SecretSourceType GetAuthorizationTokenSource() const { return m_authorizationTokenSource; }
  inline bool AuthorizationTokenSourceHasBeenSet() const { return m_authorizationTokenSourceHasBeenSet; }
  inline void SetAuthorizationTokenSource(SecretSourceType value) {
    m_authorizationTokenSourceHasBeenSet = true;
    m_authorizationTokenSource = value;
  }
  inline AmazonPayConfigurationOutput& WithAuthorizationTokenSource(SecretSourceType value) {
    SetAuthorizationTokenSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Pay environment of the merchant account.</p> <ul> <li> <p>
   * <code>LIVE</code> - The Amazon Pay production environment.</p> </li> <li> <p>
   * <code>SANDBOX</code> - The Amazon Pay sandbox environment, for testing.</p>
   * </li> </ul>
   */
  inline AmazonPayEnvironmentType GetEnvironment() const { return m_environment; }
  inline bool EnvironmentHasBeenSet() const { return m_environmentHasBeenSet; }
  inline void SetEnvironment(AmazonPayEnvironmentType value) {
    m_environmentHasBeenSet = true;
    m_environment = value;
  }
  inline AmazonPayConfigurationOutput& WithEnvironment(AmazonPayEnvironmentType value) {
    SetEnvironment(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Pay region that the merchant's authorization token belongs to.</p>
   * <ul> <li> <p> <code>NA</code> - North America.</p> </li> <li> <p>
   * <code>EU</code> - Europe.</p> </li> </ul>
   */
  inline AmazonPayRegionType GetAmazonPayRegion() const { return m_amazonPayRegion; }
  inline bool AmazonPayRegionHasBeenSet() const { return m_amazonPayRegionHasBeenSet; }
  inline void SetAmazonPayRegion(AmazonPayRegionType value) {
    m_amazonPayRegionHasBeenSet = true;
    m_amazonPayRegion = value;
  }
  inline AmazonPayConfigurationOutput& WithAmazonPayRegion(AmazonPayRegionType value) {
    SetAmazonPayRegion(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_merchantId;

  Aws::String m_storeId;

  Secret m_authorizationTokenArn;

  Aws::String m_authorizationTokenJsonKey;

  SecretSourceType m_authorizationTokenSource{SecretSourceType::NOT_SET};

  AmazonPayEnvironmentType m_environment{AmazonPayEnvironmentType::NOT_SET};

  AmazonPayRegionType m_amazonPayRegion{AmazonPayRegionType::NOT_SET};
  bool m_merchantIdHasBeenSet = false;
  bool m_storeIdHasBeenSet = false;
  bool m_authorizationTokenArnHasBeenSet = false;
  bool m_authorizationTokenJsonKeyHasBeenSet = false;
  bool m_authorizationTokenSourceHasBeenSet = false;
  bool m_environmentHasBeenSet = false;
  bool m_amazonPayRegionHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
