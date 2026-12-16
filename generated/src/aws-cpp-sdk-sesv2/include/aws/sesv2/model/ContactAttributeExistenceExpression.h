/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeExistenceOperator.h>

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
 * <p>An expression that tests whether a contact has an attribute.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeExistenceExpression">AWS
 * API Reference</a></p>
 */
class ContactAttributeExistenceExpression {
 public:
  AWS_SESV2_API ContactAttributeExistenceExpression() = default;
  AWS_SESV2_API ContactAttributeExistenceExpression(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeExistenceExpression& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  ContactAttributeExistenceExpression& WithAttributeName(AttributeNameT&& value) {
    SetAttributeName(std::forward<AttributeNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The operator to apply. <code>EXISTS</code> matches contacts that have the
   * attribute. <code>NOT_EXISTS</code> matches contacts that don't have the
   * attribute.</p>
   */
  inline ContactAttributeExistenceOperator GetOperator() const { return m_operator; }
  inline bool OperatorHasBeenSet() const { return m_operatorHasBeenSet; }
  inline void SetOperator(ContactAttributeExistenceOperator value) {
    m_operatorHasBeenSet = true;
    m_operator = value;
  }
  inline ContactAttributeExistenceExpression& WithOperator(ContactAttributeExistenceOperator value) {
    SetOperator(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_attributeName;

  ContactAttributeExistenceOperator m_operator{ContactAttributeExistenceOperator::NOT_SET};
  bool m_attributeNameHasBeenSet = false;
  bool m_operatorHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
