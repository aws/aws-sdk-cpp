/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/appconfigcloudextension/model/Constraint.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppConfigCloudExtension {
namespace Model {

/**
 * <p>A member whose value failed one of its constraints.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/FieldConstraint">AWS
 * API Reference</a></p>
 */
class FieldConstraint {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API FieldConstraint() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API FieldConstraint(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API FieldConstraint& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The member's path from the input: a.b for a nested member, a[0] for a list
   * element, a[key] for a map value.</p>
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
   * <p>The value as sent. It is omitted for a missing member, a length or union
   * failure, and a @sensitive member.</p>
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
   * <p>The constraint the value failed.</p>
   */
  inline const Constraint& GetConstraint() const { return m_constraint; }
  inline bool ConstraintHasBeenSet() const { return m_constraintHasBeenSet; }
  template <typename ConstraintT = Constraint>
  void SetConstraint(ConstraintT&& value) {
    m_constraintHasBeenSet = true;
    m_constraint = std::forward<ConstraintT>(value);
  }
  template <typename ConstraintT = Constraint>
  FieldConstraint& WithConstraint(ConstraintT&& value) {
    SetConstraint(std::forward<ConstraintT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_field;

  Aws::String m_value;

  Constraint m_constraint;
  bool m_fieldHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_constraintHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
