/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/ConditionValue.h>
#include <aws/continuum/model/Operator.h>
#include <aws/continuum/model/Signal.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>A single condition: a signal, an operator, and a value. The service checks
 * that the operator and value are valid for the signal when the policy is created
 * or updated.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/Condition">AWS
 * API Reference</a></p>
 */
class Condition {
 public:
  AWS_CONTINUUM_API Condition() = default;
  AWS_CONTINUUM_API Condition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Condition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The package attribute that the condition tests.</p>
   */
  inline Signal GetSignal() const { return m_signal; }
  inline bool SignalHasBeenSet() const { return m_signalHasBeenSet; }
  inline void SetSignal(Signal value) {
    m_signalHasBeenSet = true;
    m_signal = value;
  }
  inline Condition& WithSignal(Signal value) {
    SetSignal(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How the signal is compared with the value.</p>
   */
  inline Operator GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  inline void SetOperator(Operator value) {
    m_operatorHasBeenSet = true;
    m_operator = value;
  }
  inline Condition& WithOperator(Operator value) {
    SetOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value to compare the signal with. Omit it for the PRESENT operator, which
   * takes no value.</p>
   */
  inline const ConditionValue& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = ConditionValue>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = ConditionValue>
  Condition& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}
 private:
  Signal m_signal{Signal::NOT_SET};

  Operator m_operator{Operator::NOT_SET};

  ConditionValue m_value;
  bool m_signalHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
