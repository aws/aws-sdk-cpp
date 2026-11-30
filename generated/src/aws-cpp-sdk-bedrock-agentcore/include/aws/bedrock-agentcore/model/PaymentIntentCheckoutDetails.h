/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/AmountMode.h>
#include <aws/bedrock-agentcore/model/Merchant.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmount.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmountBreakdown.h>
#include <aws/bedrock-agentcore/model/PaymentLineItem.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BedrockAgentCore {
namespace Model {

/**
 * <p>Checkout details for a payment intent</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PaymentIntentCheckoutDetails">AWS
 * API Reference</a></p>
 */
class PaymentIntentCheckoutDetails {
 public:
  AWS_BEDROCKAGENTCORE_API PaymentIntentCheckoutDetails() = default;
  AWS_BEDROCKAGENTCORE_API PaymentIntentCheckoutDetails(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PaymentIntentCheckoutDetails& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The line items included in this payment intent. When present, the service
   * requires the sum of <code>amount</code> × <code>quantity</code> across them,
   * plus <code>amountBreakdown.shipping</code> and <code>amountBreakdown.tax</code>,
   * minus <code>amountBreakdown.discount</code>, to equal <code>totalAmount</code>,
   * or, for a SETUP intent whose <code>totalAmount</code> is an UPTO ceiling, not to
   * exceed it.</p>
   */
  inline const Aws::Vector<PaymentLineItem>& GetLineItems() const { return m_lineItems; }
  inline bool LineItemsHasBeenSet() const { return m_lineItemsHasBeenSet; }
  template <typename LineItemsT = Aws::Vector<PaymentLineItem>>
  void SetLineItems(LineItemsT&& value) {
    m_lineItemsHasBeenSet = true;
    m_lineItems = std::forward<LineItemsT>(value);
  }
  template <typename LineItemsT = Aws::Vector<PaymentLineItem>>
  PaymentIntentCheckoutDetails& WithLineItems(LineItemsT&& value) {
    SetLineItems(std::forward<LineItemsT>(value));
    return *this;
  }
  template <typename LineItemsT = PaymentLineItem>
  PaymentIntentCheckoutDetails& AddLineItems(LineItemsT&& value) {
    m_lineItemsHasBeenSet = true;
    m_lineItems.emplace_back(std::forward<LineItemsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The total amount for this payment intent.</p>
   */
  inline const PaymentIntentAmount& GetTotalAmount() const { return m_totalAmount; }
  inline bool TotalAmountHasBeenSet() const { return m_totalAmountHasBeenSet; }
  template <typename TotalAmountT = PaymentIntentAmount>
  void SetTotalAmount(TotalAmountT&& value) {
    m_totalAmountHasBeenSet = true;
    m_totalAmount = std::forward<TotalAmountT>(value);
  }
  template <typename TotalAmountT = PaymentIntentAmount>
  PaymentIntentCheckoutDetails& WithTotalAmount(TotalAmountT&& value) {
    SetTotalAmount(std::forward<TotalAmountT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The shipping, tax and discount that make up <code>totalAmount</code>
   * alongside the line items. Optional; absent means none of them apply.</p>
   */
  inline const PaymentIntentAmountBreakdown& GetAmountBreakdown() const { return m_amountBreakdown; }
  inline bool AmountBreakdownHasBeenSet() const { return m_amountBreakdownHasBeenSet; }
  template <typename AmountBreakdownT = PaymentIntentAmountBreakdown>
  void SetAmountBreakdown(AmountBreakdownT&& value) {
    m_amountBreakdownHasBeenSet = true;
    m_amountBreakdown = std::forward<AmountBreakdownT>(value);
  }
  template <typename AmountBreakdownT = PaymentIntentAmountBreakdown>
  PaymentIntentCheckoutDetails& WithAmountBreakdown(AmountBreakdownT&& value) {
    SetAmountBreakdown(std::forward<AmountBreakdownT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How to interpret totalAmount. EXACT (default) charges totalAmount exactly.
   * UPTO treats totalAmount as a ceiling for the save-and-reuse flow: off-session
   * charges accumulate up to it, and the service rejects any charge that would take
   * the total above it. Optional; absent means EXACT, so existing callers are
   * unaffected.</p>
   */
  inline AmountMode GetAmountMode() const { return m_amountMode; }
  inline bool AmountModeHasBeenSet() const { return m_amountModeHasBeenSet; }
  inline void SetAmountMode(AmountMode value) {
    m_amountModeHasBeenSet = true;
    m_amountMode = value;
  }
  inline PaymentIntentCheckoutDetails& WithAmountMode(AmountMode value) {
    SetAmountMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The URL to redirect to after payment selection.</p>
   */
  inline const Aws::String& GetReturnUrl() const { return m_returnUrl; }
  inline bool ReturnUrlHasBeenSet() const { return m_returnUrlHasBeenSet; }
  template <typename ReturnUrlT = Aws::String>
  void SetReturnUrl(ReturnUrlT&& value) {
    m_returnUrlHasBeenSet = true;
    m_returnUrl = std::forward<ReturnUrlT>(value);
  }
  template <typename ReturnUrlT = Aws::String>
  PaymentIntentCheckoutDetails& WithReturnUrl(ReturnUrlT&& value) {
    SetReturnUrl(std::forward<ReturnUrlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The merchant's reference identifier. The service sends it to the payment
   * provider. Optional.</p>
   */
  inline const Aws::String& GetReferenceId() const { return m_referenceId; }
  inline bool ReferenceIdHasBeenSet() const { return m_referenceIdHasBeenSet; }
  template <typename ReferenceIdT = Aws::String>
  void SetReferenceId(ReferenceIdT&& value) {
    m_referenceIdHasBeenSet = true;
    m_referenceId = std::forward<ReferenceIdT>(value);
  }
  template <typename ReferenceIdT = Aws::String>
  PaymentIntentCheckoutDetails& WithReferenceId(ReferenceIdT&& value) {
    SetReferenceId(std::forward<ReferenceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The merchant (payee) that receives this payment. The service copies it into
   * the Payment Mandate <code>payee</code> when the buyer confirms, so the payee is
   * trusted server state — the agent does not supply it at authorization.</p>
   */
  inline const Merchant& GetMerchant() const { return m_merchant; }
  inline bool MerchantHasBeenSet() const { return m_merchantHasBeenSet; }
  template <typename MerchantT = Merchant>
  void SetMerchant(MerchantT&& value) {
    m_merchantHasBeenSet = true;
    m_merchant = std::forward<MerchantT>(value);
  }
  template <typename MerchantT = Merchant>
  PaymentIntentCheckoutDetails& WithMerchant(MerchantT&& value) {
    SetMerchant(std::forward<MerchantT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<PaymentLineItem> m_lineItems;

  PaymentIntentAmount m_totalAmount;

  PaymentIntentAmountBreakdown m_amountBreakdown;

  AmountMode m_amountMode{AmountMode::NOT_SET};

  Aws::String m_returnUrl;

  Aws::String m_referenceId;

  Merchant m_merchant;
  bool m_lineItemsHasBeenSet = false;
  bool m_totalAmountHasBeenSet = false;
  bool m_amountBreakdownHasBeenSet = false;
  bool m_amountModeHasBeenSet = false;
  bool m_returnUrlHasBeenSet = false;
  bool m_referenceIdHasBeenSet = false;
  bool m_merchantHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
