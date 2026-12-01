/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/PaymentIntentAmount.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A line item in a payment intent</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PaymentLineItem">AWS
 * API Reference</a></p>
 */
class PaymentLineItem {
 public:
  AWS_BEDROCKAGENTCORE_API PaymentLineItem() = default;
  AWS_BEDROCKAGENTCORE_API PaymentLineItem(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PaymentLineItem& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The SKU identifier for this line item.</p>
   */
  inline const Aws::String& GetSku() const { return m_sku; }
  inline bool SkuHasBeenSet() const { return m_skuHasBeenSet; }
  template <typename SkuT = Aws::String>
  void SetSku(SkuT&& value) {
    m_skuHasBeenSet = true;
    m_sku = std::forward<SkuT>(value);
  }
  template <typename SkuT = Aws::String>
  PaymentLineItem& WithSku(SkuT&& value) {
    SetSku(std::forward<SkuT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The quantity of this line item. Defaults to 1 if not specified.</p>
   */
  inline int GetQuantity() const { return m_quantity; }
  inline bool QuantityHasBeenSet() const { return m_quantityHasBeenSet; }
  inline void SetQuantity(int value) {
    m_quantityHasBeenSet = true;
    m_quantity = value;
  }
  inline PaymentLineItem& WithQuantity(int value) {
    SetQuantity(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit price of one item. The line total is <code>amount</code> ×
   * <code>quantity</code>.</p>
   */
  inline const PaymentIntentAmount& GetAmount() const { return m_amount; }
  inline bool AmountHasBeenSet() const { return m_amountHasBeenSet; }
  template <typename AmountT = PaymentIntentAmount>
  void SetAmount(AmountT&& value) {
    m_amountHasBeenSet = true;
    m_amount = std::forward<AmountT>(value);
  }
  template <typename AmountT = PaymentIntentAmount>
  PaymentLineItem& WithAmount(AmountT&& value) {
    SetAmount(std::forward<AmountT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_sku;

  int m_quantity{0};

  PaymentIntentAmount m_amount;
  bool m_skuHasBeenSet = false;
  bool m_quantityHasBeenSet = false;
  bool m_amountHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
