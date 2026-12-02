/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore-control/BedrockAgentCoreControl_EXPORTS.h>
#include <aws/bedrock-agentcore-control/model/AmazonPayConfigurationOutput.h>
#include <aws/bedrock-agentcore-control/model/CoinbaseCdpConfigurationOutput.h>
#include <aws/bedrock-agentcore-control/model/PayPalConfigurationOutput.h>
#include <aws/bedrock-agentcore-control/model/StripeConfigurationOutput.h>
#include <aws/bedrock-agentcore-control/model/StripePrivyConfigurationOutput.h>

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
 * <p>Provider configuration output — no raw secrets, only ARNs. Varies by vendor
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-control-2023-06-05/PaymentProviderConfigurationOutput">AWS
 * API Reference</a></p>
 */
class PaymentProviderConfigurationOutput {
 public:
  AWS_BEDROCKAGENTCORECONTROL_API PaymentProviderConfigurationOutput() = default;
  AWS_BEDROCKAGENTCORECONTROL_API PaymentProviderConfigurationOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API PaymentProviderConfigurationOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORECONTROL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Coinbase CDP configuration.</p>
   */
  inline const CoinbaseCdpConfigurationOutput& GetCoinbaseCdpConfiguration() const { return m_coinbaseCdpConfiguration; }
  inline bool CoinbaseCdpConfigurationHasBeenSet() const { return m_coinbaseCdpConfigurationHasBeenSet; }
  template <typename CoinbaseCdpConfigurationT = CoinbaseCdpConfigurationOutput>
  void SetCoinbaseCdpConfiguration(CoinbaseCdpConfigurationT&& value) {
    m_coinbaseCdpConfigurationHasBeenSet = true;
    m_coinbaseCdpConfiguration = std::forward<CoinbaseCdpConfigurationT>(value);
  }
  template <typename CoinbaseCdpConfigurationT = CoinbaseCdpConfigurationOutput>
  PaymentProviderConfigurationOutput& WithCoinbaseCdpConfiguration(CoinbaseCdpConfigurationT&& value) {
    SetCoinbaseCdpConfiguration(std::forward<CoinbaseCdpConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Stripe Privy configuration.</p>
   */
  inline const StripePrivyConfigurationOutput& GetStripePrivyConfiguration() const { return m_stripePrivyConfiguration; }
  inline bool StripePrivyConfigurationHasBeenSet() const { return m_stripePrivyConfigurationHasBeenSet; }
  template <typename StripePrivyConfigurationT = StripePrivyConfigurationOutput>
  void SetStripePrivyConfiguration(StripePrivyConfigurationT&& value) {
    m_stripePrivyConfigurationHasBeenSet = true;
    m_stripePrivyConfiguration = std::forward<StripePrivyConfigurationT>(value);
  }
  template <typename StripePrivyConfigurationT = StripePrivyConfigurationOutput>
  PaymentProviderConfigurationOutput& WithStripePrivyConfiguration(StripePrivyConfigurationT&& value) {
    SetStripePrivyConfiguration(std::forward<StripePrivyConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a Stripe payment credential provider.</p>
   */
  inline const StripeConfigurationOutput& GetStripeConfiguration() const { return m_stripeConfiguration; }
  inline bool StripeConfigurationHasBeenSet() const { return m_stripeConfigurationHasBeenSet; }
  template <typename StripeConfigurationT = StripeConfigurationOutput>
  void SetStripeConfiguration(StripeConfigurationT&& value) {
    m_stripeConfigurationHasBeenSet = true;
    m_stripeConfiguration = std::forward<StripeConfigurationT>(value);
  }
  template <typename StripeConfigurationT = StripeConfigurationOutput>
  PaymentProviderConfigurationOutput& WithStripeConfiguration(StripeConfigurationT&& value) {
    SetStripeConfiguration(std::forward<StripeConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of a PayPal payment credential provider.</p>
   */
  inline const PayPalConfigurationOutput& GetPayPalConfiguration() const { return m_payPalConfiguration; }
  inline bool PayPalConfigurationHasBeenSet() const { return m_payPalConfigurationHasBeenSet; }
  template <typename PayPalConfigurationT = PayPalConfigurationOutput>
  void SetPayPalConfiguration(PayPalConfigurationT&& value) {
    m_payPalConfigurationHasBeenSet = true;
    m_payPalConfiguration = std::forward<PayPalConfigurationT>(value);
  }
  template <typename PayPalConfigurationT = PayPalConfigurationOutput>
  PaymentProviderConfigurationOutput& WithPayPalConfiguration(PayPalConfigurationT&& value) {
    SetPayPalConfiguration(std::forward<PayPalConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Configuration of an Amazon Pay payment credential provider.</p>
   */
  inline const AmazonPayConfigurationOutput& GetAmazonPayConfiguration() const { return m_amazonPayConfiguration; }
  inline bool AmazonPayConfigurationHasBeenSet() const { return m_amazonPayConfigurationHasBeenSet; }
  template <typename AmazonPayConfigurationT = AmazonPayConfigurationOutput>
  void SetAmazonPayConfiguration(AmazonPayConfigurationT&& value) {
    m_amazonPayConfigurationHasBeenSet = true;
    m_amazonPayConfiguration = std::forward<AmazonPayConfigurationT>(value);
  }
  template <typename AmazonPayConfigurationT = AmazonPayConfigurationOutput>
  PaymentProviderConfigurationOutput& WithAmazonPayConfiguration(AmazonPayConfigurationT&& value) {
    SetAmazonPayConfiguration(std::forward<AmazonPayConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  CoinbaseCdpConfigurationOutput m_coinbaseCdpConfiguration;

  StripePrivyConfigurationOutput m_stripePrivyConfiguration;

  StripeConfigurationOutput m_stripeConfiguration;

  PayPalConfigurationOutput m_payPalConfiguration;

  AmazonPayConfigurationOutput m_amazonPayConfiguration;
  bool m_coinbaseCdpConfigurationHasBeenSet = false;
  bool m_stripePrivyConfigurationHasBeenSet = false;
  bool m_stripeConfigurationHasBeenSet = false;
  bool m_payPalConfigurationHasBeenSet = false;
  bool m_amazonPayConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCoreControl
}  // namespace Aws
