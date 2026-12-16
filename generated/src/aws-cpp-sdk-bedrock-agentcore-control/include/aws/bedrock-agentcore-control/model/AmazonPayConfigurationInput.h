/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AmazonPayEnvironmentType.h>
#include <aws/bedrock-agentcore-control/model/AmazonPayRegionType.h>
#include <aws/bedrock-agentcore-control/model/SecretReference.h>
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
 * <p>Amazon Pay configuration. The merchant grants AgentCore access to its Amazon
 * Pay account in Seller Central, and then provides its merchant ID, store ID, and
 * authorization token.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/AmazonPayConfigurationInput">AWS
 * API Reference</a></p>
 */
class AmazonPayConfigurationInput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API AmazonPayConfigurationInput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API AmazonPayConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API AmazonPayConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  AmazonPayConfigurationInput& WithMerchantId(MerchantIdT&& value) {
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
  AmazonPayConfigurationInput& WithStoreId(StoreIdT&& value) {
    SetStoreId(std::forward<StoreIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The authorization token, provided inline: either the MWS authorization token
   * from the Seller Central grant or a delegated authorization token. AgentCore
   * stores it for you. Mutually exclusive with
   * <code>authorizationTokenConfig</code>.</p>
   */
  inline const Aws::String& GetAuthorizationToken() const { return m_authorizationToken; }
  inline bool AuthorizationTokenHasBeenSet() const { return m_authorizationTokenHasBeenSet; }
  template <typename AuthorizationTokenT = Aws::String>
  void SetAuthorizationToken(AuthorizationTokenT&& value) {
    m_authorizationTokenHasBeenSet = true;
    m_authorizationToken = std::forward<AuthorizationTokenT>(value);
  }
  template <typename AuthorizationTokenT = Aws::String>
  AmazonPayConfigurationInput& WithAuthorizationToken(AuthorizationTokenT&& value) {
    SetAuthorizationToken(std::forward<AuthorizationTokenT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where the authorization token is stored. If you provide
   * <code>authorizationToken</code> and omit this field, <code>MANAGED</code> is
   * used.</p> <ul> <li> <p> <code>MANAGED</code> - AgentCore stores the
   * authorization token that you provide in <code>authorizationToken</code>.</p>
   * </li> <li> <p> <code>EXTERNAL</code> - The authorization token is in your own
   * Amazon Web Services Secrets Manager secret, referenced by
   * <code>authorizationTokenConfig</code>.</p> </li> </ul>
   */
  inline SecretSourceType GetAuthorizationTokenSource() const { return m_authorizationTokenSource; }
  inline bool AuthorizationTokenSourceHasBeenSet() const { return m_authorizationTokenSourceHasBeenSet; }
  inline void SetAuthorizationTokenSource(SecretSourceType value) {
    m_authorizationTokenSourceHasBeenSet = true;
    m_authorizationTokenSource = value;
  }
  inline AmazonPayConfigurationInput& WithAuthorizationTokenSource(SecretSourceType value) {
    SetAuthorizationTokenSource(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Reference to your Secrets Manager secret that holds the authorization token
   * (EXTERNAL). Mutually exclusive with authorizationToken.</p>
   */
  inline const SecretReference& GetAuthorizationTokenConfig() const { return m_authorizationTokenConfig; }
  inline bool AuthorizationTokenConfigHasBeenSet() const { return m_authorizationTokenConfigHasBeenSet; }
  template <typename AuthorizationTokenConfigT = SecretReference>
  void SetAuthorizationTokenConfig(AuthorizationTokenConfigT&& value) {
    m_authorizationTokenConfigHasBeenSet = true;
    m_authorizationTokenConfig = std::forward<AuthorizationTokenConfigT>(value);
  }
  template <typename AuthorizationTokenConfigT = SecretReference>
  AmazonPayConfigurationInput& WithAuthorizationTokenConfig(AuthorizationTokenConfigT&& value) {
    SetAuthorizationTokenConfig(std::forward<AuthorizationTokenConfigT>(value));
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
  inline AmazonPayConfigurationInput& WithEnvironment(AmazonPayEnvironmentType value) {
    SetEnvironment(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Pay region that the merchant's authorization token belongs to.
   * AgentCore uses it to select the Amazon Pay API endpoint.</p> <ul> <li> <p>
   * <code>NA</code> - North America.</p> </li> <li> <p> <code>EU</code> -
   * Europe.</p> </li> </ul>
   */
  inline AmazonPayRegionType GetAmazonPayRegion() const { return m_amazonPayRegion; }
  inline bool AmazonPayRegionHasBeenSet() const { return m_amazonPayRegionHasBeenSet; }
  inline void SetAmazonPayRegion(AmazonPayRegionType value) {
    m_amazonPayRegionHasBeenSet = true;
    m_amazonPayRegion = value;
  }
  inline AmazonPayConfigurationInput& WithAmazonPayRegion(AmazonPayRegionType value) {
    SetAmazonPayRegion(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_merchantId;

  Aws::String m_storeId;

  Aws::String m_authorizationToken;

  SecretSourceType m_authorizationTokenSource{SecretSourceType::NOT_SET};

  SecretReference m_authorizationTokenConfig;

  AmazonPayEnvironmentType m_environment{AmazonPayEnvironmentType::NOT_SET};

  AmazonPayRegionType m_amazonPayRegion{AmazonPayRegionType::NOT_SET};
  bool m_merchantIdHasBeenSet = false;
  bool m_storeIdHasBeenSet = false;
  bool m_authorizationTokenHasBeenSet = false;
  bool m_authorizationTokenSourceHasBeenSet = false;
  bool m_authorizationTokenConfigHasBeenSet = false;
  bool m_environmentHasBeenSet = false;
  bool m_amazonPayRegionHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
