/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AmazonPayConfigurationInput.h>
#include <aws/bedrock-agentcore-control/model/CoinbaseCdpConfigurationInput.h>
#include <aws/bedrock-agentcore-control/model/PayPalConfigurationInput.h>
#include <aws/bedrock-agentcore-control/model/StripeConfigurationInput.h>
#include <aws/bedrock-agentcore-control/model/StripePrivyConfigurationInput.h>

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
 * <p>Provider configuration input — contains secrets for creation and update.
 * Varies by vendor type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PaymentProviderConfigurationInput">AWS
 * API Reference</a></p>
 */
class PaymentProviderConfigurationInput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PaymentProviderConfigurationInput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PaymentProviderConfigurationInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PaymentProviderConfigurationInput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Coinbase CDP configuration.</p>
   */
  inline const CoinbaseCdpConfigurationInput& GetCoinbaseCdpConfiguration() const { return m_coinbaseCdpConfiguration; }
  inline bool CoinbaseCdpConfigurationHasBeenSet() const { return m_coinbaseCdpConfigurationHasBeenSet; }
  template <typename CoinbaseCdpConfigurationT = CoinbaseCdpConfigurationInput>
  void SetCoinbaseCdpConfiguration(CoinbaseCdpConfigurationT&& value) {
    m_coinbaseCdpConfigurationHasBeenSet = true;
    m_coinbaseCdpConfiguration = std::forward<CoinbaseCdpConfigurationT>(value);
  }
  template <typename CoinbaseCdpConfigurationT = CoinbaseCdpConfigurationInput>
  PaymentProviderConfigurationInput& WithCoinbaseCdpConfiguration(CoinbaseCdpConfigurationT&& value) {
    SetCoinbaseCdpConfiguration(std::forward<CoinbaseCdpConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Stripe Privy configuration.</p>
   */
  inline const StripePrivyConfigurationInput& GetStripePrivyConfiguration() const { return m_stripePrivyConfiguration; }
  inline bool StripePrivyConfigurationHasBeenSet() const { return m_stripePrivyConfigurationHasBeenSet; }
  template <typename StripePrivyConfigurationT = StripePrivyConfigurationInput>
  void SetStripePrivyConfiguration(StripePrivyConfigurationT&& value) {
    m_stripePrivyConfigurationHasBeenSet = true;
    m_stripePrivyConfiguration = std::forward<StripePrivyConfigurationT>(value);
  }
  template <typename StripePrivyConfigurationT = StripePrivyConfigurationInput>
  PaymentProviderConfigurationInput& WithStripePrivyConfiguration(StripePrivyConfigurationT&& value) {
    SetStripePrivyConfiguration(std::forward<StripePrivyConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for a Stripe payment credential provider.</p>
   */
  inline const StripeConfigurationInput& GetStripeConfiguration() const { return m_stripeConfiguration; }
  inline bool StripeConfigurationHasBeenSet() const { return m_stripeConfigurationHasBeenSet; }
  template <typename StripeConfigurationT = StripeConfigurationInput>
  void SetStripeConfiguration(StripeConfigurationT&& value) {
    m_stripeConfigurationHasBeenSet = true;
    m_stripeConfiguration = std::forward<StripeConfigurationT>(value);
  }
  template <typename StripeConfigurationT = StripeConfigurationInput>
  PaymentProviderConfigurationInput& WithStripeConfiguration(StripeConfigurationT&& value) {
    SetStripeConfiguration(std::forward<StripeConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for a PayPal payment credential provider.</p>
   */
  inline const PayPalConfigurationInput& GetPayPalConfiguration() const { return m_payPalConfiguration; }
  inline bool PayPalConfigurationHasBeenSet() const { return m_payPalConfigurationHasBeenSet; }
  template <typename PayPalConfigurationT = PayPalConfigurationInput>
  void SetPayPalConfiguration(PayPalConfigurationT&& value) {
    m_payPalConfigurationHasBeenSet = true;
    m_payPalConfiguration = std::forward<PayPalConfigurationT>(value);
  }
  template <typename PayPalConfigurationT = PayPalConfigurationInput>
  PaymentProviderConfigurationInput& WithPayPalConfiguration(PayPalConfigurationT&& value) {
    SetPayPalConfiguration(std::forward<PayPalConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration for an Amazon Pay payment credential provider.</p>
   */
  inline const AmazonPayConfigurationInput& GetAmazonPayConfiguration() const { return m_amazonPayConfiguration; }
  inline bool AmazonPayConfigurationHasBeenSet() const { return m_amazonPayConfigurationHasBeenSet; }
  template <typename AmazonPayConfigurationT = AmazonPayConfigurationInput>
  void SetAmazonPayConfiguration(AmazonPayConfigurationT&& value) {
    m_amazonPayConfigurationHasBeenSet = true;
    m_amazonPayConfiguration = std::forward<AmazonPayConfigurationT>(value);
  }
  template <typename AmazonPayConfigurationT = AmazonPayConfigurationInput>
  PaymentProviderConfigurationInput& WithAmazonPayConfiguration(AmazonPayConfigurationT&& value) {
    SetAmazonPayConfiguration(std::forward<AmazonPayConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  CoinbaseCdpConfigurationInput m_coinbaseCdpConfiguration;

  StripePrivyConfigurationInput m_stripePrivyConfiguration;

  StripeConfigurationInput m_stripeConfiguration;

  PayPalConfigurationInput m_payPalConfiguration;

  AmazonPayConfigurationInput m_amazonPayConfiguration;
  bool m_coinbaseCdpConfigurationHasBeenSet = false;
  bool m_stripePrivyConfigurationHasBeenSet = false;
  bool m_stripeConfigurationHasBeenSet = false;
  bool m_payPalConfigurationHasBeenSet = false;
  bool m_amazonPayConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
