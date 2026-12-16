/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmount.h>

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
 * <p>The parts of a payment intent's total that aren't line items. Each amount is
 * optional, must be zero or more, and must be in the same currency as
 * <code>totalAmount</code>.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PaymentIntentAmountBreakdown">AWS
 * API Reference</a></p>
 */
class PaymentIntentAmountBreakdown {
 public:
  AWS_BEDROCKAGENTCORE_API PaymentIntentAmountBreakdown() = default;
  AWS_BEDROCKAGENTCORE_API PaymentIntentAmountBreakdown(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PaymentIntentAmountBreakdown& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The shipping charge for the order.</p>
   */
  inline const PaymentIntentAmount& GetShipping() const { return m_shipping; }
  inline bool ShippingHasBeenSet() const { return m_shippingHasBeenSet; }
  template <typename ShippingT = PaymentIntentAmount>
  void SetShipping(ShippingT&& value) {
    m_shippingHasBeenSet = true;
    m_shipping = std::forward<ShippingT>(value);
  }
  template <typename ShippingT = PaymentIntentAmount>
  PaymentIntentAmountBreakdown& WithShipping(ShippingT&& value) {
    SetShipping(std::forward<ShippingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tax charged on the order.</p>
   */
  inline const PaymentIntentAmount& GetTax() const { return m_tax; }
  inline bool TaxHasBeenSet() const { return m_taxHasBeenSet; }
  template <typename TaxT = PaymentIntentAmount>
  void SetTax(TaxT&& value) {
    m_taxHasBeenSet = true;
    m_tax = std::forward<TaxT>(value);
  }
  template <typename TaxT = PaymentIntentAmount>
  PaymentIntentAmountBreakdown& WithTax(TaxT&& value) {
    SetTax(std::forward<TaxT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The discount applied to the order, as a positive amount that is subtracted
   * from the total.</p>
   */
  inline const PaymentIntentAmount& GetDiscount() const { return m_discount; }
  inline bool DiscountHasBeenSet() const { return m_discountHasBeenSet; }
  template <typename DiscountT = PaymentIntentAmount>
  void SetDiscount(DiscountT&& value) {
    m_discountHasBeenSet = true;
    m_discount = std::forward<DiscountT>(value);
  }
  template <typename DiscountT = PaymentIntentAmount>
  PaymentIntentAmountBreakdown& WithDiscount(DiscountT&& value) {
    SetDiscount(std::forward<DiscountT>(value));
    return *this;
  }
  ///@}
 private:
  PaymentIntentAmount m_shipping;

  PaymentIntentAmount m_tax;

  PaymentIntentAmount m_discount;
  bool m_shippingHasBeenSet = false;
  bool m_taxHasBeenSet = false;
  bool m_discountHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
