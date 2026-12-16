/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/sesv2/SESV2_EXPORTS.h>
#include <aws/sesv2/model/ContactAttributeBooleanExpression.h>
#include <aws/sesv2/model/ContactAttributeDateExpression.h>
#include <aws/sesv2/model/ContactAttributeExistenceExpression.h>
#include <aws/sesv2/model/ContactAttributeNumberExpression.h>
#include <aws/sesv2/model/ContactAttributeStringExpression.h>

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
 * <p>An expression on one contact attribute. This is a union type, so you specify
 * exactly one of its members.</p> <p>Every <code>Operator</code> value except
 * <code>NOT_EXISTS</code> matches only contacts that have the attribute. This
 * includes <code>NOT_EQUALS</code>, <code>NOT_CONTAINS</code>, and
 * <code>IS_FALSE</code>. To also match contacts that don't have the attribute, add
 * an <code>ExistenceExpression</code> whose <code>Operator</code> is
 * <code>NOT_EXISTS</code> to the same filter group, and set the
 * <code>LogicalOperator</code> of the filter group to <code>OR</code>.</p>
 * <p>Amazon SES API v2 rejects the request with a
 * <code>BadRequestException</code>, and returns no contacts, if an expression
 * names one of the following attributes:</p> <ul> <li> <p>An attribute that isn't
 * in the contact attributes schema of the contact list. If the contact list has no
 * schema, this applies to every attribute.</p> </li> <li> <p>An attribute whose
 * status is <code>PENDING</code>.</p> </li> <li> <p>An attribute whose type in the
 * schema doesn't match the type of the expression. An
 * <code>ExistenceExpression</code> accepts an attribute of any type.</p> </li>
 * </ul> <p>An attribute name that starts with <code>ses:</code> is an Amazon SES
 * attribute, and the preceding schema rules don't apply to it. The name must be a
 * supported Amazon SES attribute, the expression must match the type of that
 * attribute unless it is an <code>ExistenceExpression</code>, and the attribute
 * must support the <code>Operator</code> value. Otherwise, Amazon SES API v2
 * rejects the request with a <code>BadRequestException</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/sesv2-2019-09-27/ContactAttributeExpression">AWS
 * API Reference</a></p>
 */
class ContactAttributeExpression {
 public:
  AWS_SESV2_API ContactAttributeExpression() = default;
  AWS_SESV2_API ContactAttributeExpression(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API ContactAttributeExpression& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_SESV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>An expression on an attribute of type <code>STRING</code>.</p>
   */
  inline const ContactAttributeStringExpression& GetStringExpression() const { return m_stringExpression; }
  inline bool StringExpressionHasBeenSet() const { return m_stringExpressionHasBeenSet; }
  template <typename StringExpressionT = ContactAttributeStringExpression>
  void SetStringExpression(StringExpressionT&& value) {
    m_stringExpressionHasBeenSet = true;
    m_stringExpression = std::forward<StringExpressionT>(value);
  }
  template <typename StringExpressionT = ContactAttributeStringExpression>
  ContactAttributeExpression& WithStringExpression(StringExpressionT&& value) {
    SetStringExpression(std::forward<StringExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An expression on an attribute of type <code>NUMBER</code>.</p>
   */
  inline const ContactAttributeNumberExpression& GetNumberExpression() const { return m_numberExpression; }
  inline bool NumberExpressionHasBeenSet() const { return m_numberExpressionHasBeenSet; }
  template <typename NumberExpressionT = ContactAttributeNumberExpression>
  void SetNumberExpression(NumberExpressionT&& value) {
    m_numberExpressionHasBeenSet = true;
    m_numberExpression = std::forward<NumberExpressionT>(value);
  }
  template <typename NumberExpressionT = ContactAttributeNumberExpression>
  ContactAttributeExpression& WithNumberExpression(NumberExpressionT&& value) {
    SetNumberExpression(std::forward<NumberExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An expression on an attribute of type <code>BOOLEAN</code>.</p>
   */
  inline const ContactAttributeBooleanExpression& GetBooleanExpression() const { return m_booleanExpression; }
  inline bool BooleanExpressionHasBeenSet() const { return m_booleanExpressionHasBeenSet; }
  template <typename BooleanExpressionT = ContactAttributeBooleanExpression>
  void SetBooleanExpression(BooleanExpressionT&& value) {
    m_booleanExpressionHasBeenSet = true;
    m_booleanExpression = std::forward<BooleanExpressionT>(value);
  }
  template <typename BooleanExpressionT = ContactAttributeBooleanExpression>
  ContactAttributeExpression& WithBooleanExpression(BooleanExpressionT&& value) {
    SetBooleanExpression(std::forward<BooleanExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An expression on an attribute of type <code>DATE</code>.</p>
   */
  inline const ContactAttributeDateExpression& GetDateExpression() const { return m_dateExpression; }
  inline bool DateExpressionHasBeenSet() const { return m_dateExpressionHasBeenSet; }
  template <typename DateExpressionT = ContactAttributeDateExpression>
  void SetDateExpression(DateExpressionT&& value) {
    m_dateExpressionHasBeenSet = true;
    m_dateExpression = std::forward<DateExpressionT>(value);
  }
  template <typename DateExpressionT = ContactAttributeDateExpression>
  ContactAttributeExpression& WithDateExpression(DateExpressionT&& value) {
    SetDateExpression(std::forward<DateExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An expression that tests whether a contact has an attribute, for an attribute
   * of any type.</p>
   */
  inline const ContactAttributeExistenceExpression& GetExistenceExpression() const { return m_existenceExpression; }
  inline bool ExistenceExpressionHasBeenSet() const { return m_existenceExpressionHasBeenSet; }
  template <typename ExistenceExpressionT = ContactAttributeExistenceExpression>
  void SetExistenceExpression(ExistenceExpressionT&& value) {
    m_existenceExpressionHasBeenSet = true;
    m_existenceExpression = std::forward<ExistenceExpressionT>(value);
  }
  template <typename ExistenceExpressionT = ContactAttributeExistenceExpression>
  ContactAttributeExpression& WithExistenceExpression(ExistenceExpressionT&& value) {
    SetExistenceExpression(std::forward<ExistenceExpressionT>(value));
    return *this;
  }
  ///@}
 private:
  ContactAttributeStringExpression m_stringExpression;

  ContactAttributeNumberExpression m_numberExpression;

  ContactAttributeBooleanExpression m_booleanExpression;

  ContactAttributeDateExpression m_dateExpression;

  ContactAttributeExistenceExpression m_existenceExpression;
  bool m_stringExpressionHasBeenSet = false;
  bool m_numberExpressionHasBeenSet = false;
  bool m_booleanExpressionHasBeenSet = false;
  bool m_dateExpressionHasBeenSet = false;
  bool m_existenceExpressionHasBeenSet = false;
};

}  // namespace Model
}  // namespace SESV2
}  // namespace Aws
