/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeStringOperator.h>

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
 * <p>An expression that compares a string attribute with one or more
 * values.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeStringExpression">AWS
 * API Reference</a></p>
 */
class ContactAttributeStringExpression {
 public:
  AWS_SESV2_API ContactAttributeStringExpression() = default;
  AWS_SESV2_API ContactAttributeStringExpression(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeStringExpression& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  ContactAttributeStringExpression& WithAttributeName(AttributeNameT&& value) {
    SetAttributeName(std::forward<AttributeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator to apply. The following are the possible values:</p> <ul> <li>
   * <p> <code>EQUALS</code> – The attribute equals at least one of the values.</p>
   * </li> <li> <p> <code>NOT_EQUALS</code> – The contact has the attribute, and the
   * attribute equals none of the values.</p> </li> <li> <p> <code>CONTAINS</code> –
   * The attribute contains at least one of the values. Each value must have at least
   * 3 characters, or Amazon SES API v2 rejects the request with a
   * <code>BadRequestException</code>.</p> </li> <li> <p> <code>NOT_CONTAINS</code> –
   * The contact has the attribute, and the attribute contains none of the
   * values.</p> </li> </ul>
   */
  inline ContactAttributeStringOperator GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  inline void SetOperator(ContactAttributeStringOperator value) {
    m_operatorHasBeenSet = true;
    m_operator = value;
  }
  inline ContactAttributeStringExpression& WithOperator(ContactAttributeStringOperator value) {
    SetOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values to compare the attribute with. You can specify from 1 to 10
   * values, and each value can have from 1 to 256 characters.</p>
   */
  inline const Aws::Vector<Aws::String>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<Aws::String>>
  ContactAttributeStringExpression& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  template <typename ValuesT = Aws::String>
  ContactAttributeStringExpression& AddValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values.emplace_back(std::forward<ValuesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_attributeName;

  ContactAttributeStringOperator m_operator{ContactAttributeStringOperator::NOT_SET};

  Aws::Vector<Aws::String> m_values;
  bool m_attributeNameHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
