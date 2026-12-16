/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/bedrock-agentcore/BedrockAgentCore_EXPORTS.h>
#include <aws/bedrock-agentcore/model/PaymentIntentCurrency.h>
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
 * <p>A monetary amount and its currency, for a payment intent or a
 * capture.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/bedrock-agentcore-2024-02-28/PaymentIntentAmount">AWS
 * API Reference</a></p>
 */
class PaymentIntentAmount {
 public:
  AWS_BEDROCKAGENTCORE_API PaymentIntentAmount() = default;
  AWS_BEDROCKAGENTCORE_API PaymentIntentAmount(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API PaymentIntentAmount& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BEDROCKAGENTCORE_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The numeric value of the amount.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  PaymentIntentAmount& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The currency of the amount. Valid values:</p> <ul> <li> <p> <code>USD</code>
   * - US dollar.</p> </li> <li> <p> <code>EUR</code> - Euro.</p> </li> </ul>
   */
  inline PaymentIntentCurrency GetCurrency() const { return m_currency; }
  inline bool CurrencyHasBeenSet() const { return m_currencyHasBeenSet; }
  inline void SetCurrency(PaymentIntentCurrency value) {
    m_currencyHasBeenSet = true;
    m_currency = value;
  }
  inline PaymentIntentAmount& WithCurrency(PaymentIntentCurrency value) {
    SetCurrency(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_value;

  PaymentIntentCurrency m_currency{PaymentIntentCurrency::NOT_SET};
  bool m_valueHasBeenSet = false;
  bool m_currencyHasBeenSet = false;
};

}  // namespace Model
}  // namespace BedrockAgentCore
}  // namespace Aws
