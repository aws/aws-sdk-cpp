/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeNumberOperator.h>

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
 * <p>An expression that compares a number attribute with one or more values.</p>
 * <p>For the <code>EQUALS</code> and <code>NOT_EQUALS</code> operators, specify
 * <code>Values</code> and not <code>Value</code>. For the other operators, specify
 * <code>Value</code> and not <code>Values</code>. Amazon SES API v2 rejects any
 * other combination with a <code>BadRequestException</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeNumberExpression">AWS
 * API Reference</a></p>
 */
class ContactAttributeNumberExpression {
 public:
  AWS_SESV2_API ContactAttributeNumberExpression() = default;
  AWS_SESV2_API ContactAttributeNumberExpression(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeNumberExpression& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  ContactAttributeNumberExpression& WithAttributeName(AttributeNameT&& value) {
    SetAttributeName(std::forward<AttributeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator to apply. The following are the possible values:</p> <ul> <li>
   * <p> <code>EQUALS</code> – The attribute equals at least one of the
   * <code>Values</code>.</p> </li> <li> <p> <code>NOT_EQUALS</code> �� The contact
   * has the attribute, and the attribute equals none of the <code>Values</code>.</p>
   * </li> <li> <p> <code>GREATER_THAN</code>, <code>GREATER_THAN_OR_EQUAL</code>,
   * <code>LESS_THAN</code>, and <code>LESS_THAN_OR_EQUAL</code> – The attribute is
   * greater than, greater than or equal to, less than, or less than or equal to
   * <code>Value</code>, respectively.</p> </li> </ul>
   */
  inline ContactAttributeNumberOperator GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  inline void SetOperator(ContactAttributeNumberOperator value) {
    m_operatorHasBeenSet = true;
    m_operator = value;
  }
  inline ContactAttributeNumberExpression& WithOperator(ContactAttributeNumberOperator value) {
    SetOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values to compare the attribute with, for the <code>EQUALS</code> and
   * <code>NOT_EQUALS</code> operators. You can specify from 1 to 10 values.</p>
   */
  inline const Aws::Vector<double>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<double>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<double>>
  ContactAttributeNumberExpression& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  inline ContactAttributeNumberExpression& AddValues(double value) {
    m_valuesHasBeenSet = true;
    m_values.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value to compare the attribute with, for the <code>GREATER_THAN</code>,
   * <code>GREATER_THAN_OR_EQUAL</code>, <code>LESS_THAN</code>, and
   * <code>LESS_THAN_OR_EQUAL</code> operators.</p>
   */
  inline double GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  inline void SetValue(double value) {
    m_valueHasBeenSet = true;
    m_value = value;
  }
  inline ContactAttributeNumberExpression& WithValue(double value) {
    SetValue(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_attributeName;

  ContactAttributeNumberOperator m_operator{ContactAttributeNumberOperator::NOT_SET};

  Aws::Vector<double> m_values;

  double m_value{0.0};
  bool m_attributeNameHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
  bool m_valueHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
