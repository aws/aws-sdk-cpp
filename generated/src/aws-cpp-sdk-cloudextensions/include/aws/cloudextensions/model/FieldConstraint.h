/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>A field whose value failed a constraint.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/FieldConstraint">AWS
 * API Reference</a></p>
 */
class FieldConstraint {
 public:
  AWS_CLOUDEXTENSIONS_API FieldConstraint() = default;
  AWS_CLOUDEXTENSIONS_API FieldConstraint(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API FieldConstraint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The path of the field that failed validation, with nested members joined by
   * dots, such as <code>versionPolicy.versionSelector</code>.</p>
   */
  inline const Aws::String& GetField() const { return m_field; }
  inline bool FieldHasBeenSet() const { return m_fieldHasBeenSet; }
  template <typename FieldT = Aws::String>
  void SetField(FieldT&& value) {
    m_fieldHasBeenSet = true;
    m_field = std::forward<FieldT>(value);
  }
  template <typename FieldT = Aws::String>
  FieldConstraint& WithField(FieldT&& value) {
    SetField(std::forward<FieldT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value the constraint evaluated: the field's value, or its length when the
   * constraint is len.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  FieldConstraint& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reason why the field's value is invalid.</p>
   */
  inline const Aws::String& GetConstraint() const { return m_constraint; }
  inline bool ConstraintHasBeenSet() const { return m_constraintHasBeenSet; }
  template <typename ConstraintT = Aws::String>
  void SetConstraint(ConstraintT&& value) {
    m_constraintHasBeenSet = true;
    m_constraint = std::forward<ConstraintT>(value);
  }
  template <typename ConstraintT = Aws::String>
  FieldConstraint& WithConstraint(ConstraintT&& value) {
    SetConstraint(std::forward<ConstraintT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Where each of the constraint's values came from, when any was read from
   * another field. Each entry is the path of that field, or a {label} such as
   * {account.maxExtensionSize} for a value the caller doesn't set.</p>
   */
  inline const Aws::Vector<Aws::String>& GetConstraintValuesFrom() const { return m_constraintValuesFrom; }
  inline bool ConstraintValuesFromHasBeenSet() const { return m_constraintValuesFromHasBeenSet; }
  template <typename ConstraintValuesFromT = Aws::Vector<Aws::String>>
  void SetConstraintValuesFrom(ConstraintValuesFromT&& value) {
    m_constraintValuesFromHasBeenSet = true;
    m_constraintValuesFrom = std::forward<ConstraintValuesFromT>(value);
  }
  template <typename ConstraintValuesFromT = Aws::Vector<Aws::String>>
  FieldConstraint& WithConstraintValuesFrom(ConstraintValuesFromT&& value) {
    SetConstraintValuesFrom(std::forward<ConstraintValuesFromT>(value));
    return *this;
  }
  template <typename ConstraintValuesFromT = Aws::String>
  FieldConstraint& AddConstraintValuesFrom(ConstraintValuesFromT&& value) {
    m_constraintValuesFromHasBeenSet = true;
    m_constraintValuesFrom.emplace_back(std::forward<ConstraintValuesFromT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_field;

  Aws::String m_value;

  Aws::String m_constraint;

  Aws::Vector<Aws::String> m_constraintValuesFrom;
  bool m_fieldHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_constraintHasBeenSet = false;
  bool m_constraintValuesFromHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
