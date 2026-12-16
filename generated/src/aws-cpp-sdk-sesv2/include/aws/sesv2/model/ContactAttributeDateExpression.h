/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeDateOperator.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace SESV2 {
namespace Model {

/**
 * <p>An expression that compares a date attribute with a timestamp.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeDateExpression">AWS
 * API Reference</a></p>
 */
class ContactAttributeDateExpression {
 public:
  AWS_SESV2_API ContactAttributeDateExpression() = default;
  AWS_SESV2_API ContactAttributeDateExpression(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeDateExpression& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the attribute.</p>
   */
  inline const Aws::String& GetAttributeName() const { return m_attributeName; }
  inline bool AttributeNameHasBeenSet() const { return m_attributeNameHasBeenSet; }
  template <typename AttributeNameT = Aws::String>
  void SetAttributeName(AttributeNameT&& value) {
    m_attributeNameHasBeenSet = true;
    m_attributeName = std::forward<AttributeNameT>(value);
  }
  template <typename AttributeNameT = Aws::String>
  ContactAttributeDateExpression& WithAttributeName(AttributeNameT&& value) {
    SetAttributeName(std::forward<AttributeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator to apply. <code>BEFORE</code> matches contacts whose attribute
   * is before <code>Value</code>. <code>AFTER</code> matches contacts whose
   * attribute is after <code>Value</code>.</p>
   */
  inline ContactAttributeDateOperator GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  inline void SetOperator(ContactAttributeDateOperator value) {
    m_operatorHasBeenSet = true;
    m_operator = value;
  }
  inline ContactAttributeDateExpression& WithOperator(ContactAttributeDateOperator value) {
    SetOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp to compare the attribute with.</p>
   */
  inline const Aws::Utils::DateTime& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::Utils::DateTime>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::Utils::DateTime>
  ContactAttributeDateExpression& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_attributeName;

  ContactAttributeDateOperator m_operator{ContactAttributeDateOperator::NOT_SET};

  Aws::Utils::DateTime m_value{};
  bool m_attributeNameHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
