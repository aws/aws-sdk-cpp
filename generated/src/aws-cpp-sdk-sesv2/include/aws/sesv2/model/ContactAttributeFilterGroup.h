/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeExpression.h>
#include <aws/sesv2/model/ContactAttributeLogicalOperator.h>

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
 * <p>A group of expressions on contact attributes.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeFilterGroup">AWS
 * API Reference</a></p>
 */
class ContactAttributeFilterGroup {
 public:
  AWS_SESV2_API ContactAttributeFilterGroup() = default;
  AWS_SESV2_API ContactAttributeFilterGroup(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeFilterGroup& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The operator that combines the expressions of the filter group. If the value
   * is <code>AND</code>, a contact must match every expression. If the value is
   * <code>OR</code>, a contact must match at least one expression.</p>
   */
  inline ContactAttributeLogicalOperator GetLogicalOperator() const { return m_logicalOperator; }
  inline bool LogicalOperatorHasBeenSet() const { return m_logicalOperatorHasBeenSet; }
  inline void SetLogicalOperator(ContactAttributeLogicalOperator value) {
    m_logicalOperatorHasBeenSet = true;
    m_logicalOperator = value;
  }
  inline ContactAttributeFilterGroup& WithLogicalOperator(ContactAttributeLogicalOperator value) {
    SetLogicalOperator(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The expressions of the filter group. You can specify from 1 to 30
   * expressions. The filter can have at most 30 expressions across all of its filter
   * groups.</p>
   */
  inline const Aws::Vector<ContactAttributeExpression>& GetExpressions() const { return m_expressions; }
  inline bool ExpressionsHasBeenSet() const { return m_expressionsHasBeenSet; }
  template <typename ExpressionsT = Aws::Vector<ContactAttributeExpression>>
  void SetExpressions(ExpressionsT&& value) {
    m_expressionsHasBeenSet = true;
    m_expressions = std::forward<ExpressionsT>(value);
  }
  template <typename ExpressionsT = Aws::Vector<ContactAttributeExpression>>
  ContactAttributeFilterGroup& WithExpressions(ExpressionsT&& value) {
    SetExpressions(std::forward<ExpressionsT>(value));
    return *this;
  }
  template <typename ExpressionsT = ContactAttributeExpression>
  ContactAttributeFilterGroup& AddExpressions(ExpressionsT&& value) {
    m_expressionsHasBeenSet = true;
    m_expressions.emplace_back(std::forward<ExpressionsT>(value));
    return *this;
  }
  ///@}
 private:
  ContactAttributeLogicalOperator m_logicalOperator{ContactAttributeLogicalOperator::NOT_SET};

  Aws::Vector<ContactAttributeExpression> m_expressions;
  bool m_logicalOperatorHasBeenSet = false;
  bool m_expressionsHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
