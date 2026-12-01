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
 * <p>Amazon Pay configuration - AgentCore is a hosted Solution Provider (SP). The
 * merchant grants SP access in Seller Central out of band, then shares merchantId,
 * storeId, and authorizationToken: either the MWSAuthToken (amzn.mws.) from the
 * grant, or the delegated token from the V2 authorization-token exchange. The vend
 * exchanges an MWSAuthToken with the AgentCore Payments live SP key, signs each
 * call (AMZN-PAY-RSASSA-PSS-V2) with the SP KMS key named on the vend request, and
 * sends the delegated token in the X-Amz-Pay-AuthToken header.
 * https://developer.amazon.com/docs/amazon-pay-registration/token-exchange.html</p><p><h3>See
 * Also:</h3>   <a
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
   * <p>Amazon Pay merchant ID (Seller ID) of the merchant account.</p>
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
   * <p>Amazon Pay client store ID of the merchant's store.</p>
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
   * <p>Inline MWSAuthToken or delegated authorization token (MANAGED). Mutually
   * exclusive with authorizationTokenConfig. AgentCore stores it as given and
   * exchanges an MWSAuthToken at vend.</p>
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
   * <p>Where the authorization token is stored: MANAGED by AgentCore or EXTERNAL in
   * your Secrets Manager secret.</p>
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
   * <p>Amazon Pay environment: LIVE or SANDBOX.</p>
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
   * <p>The Amazon Pay region the merchant's authorization token belongs to (NA or
   * EU). AgentCore uses it to pick the Amazon Pay API host and the x-amz-pay-region
   * value.</p>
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
