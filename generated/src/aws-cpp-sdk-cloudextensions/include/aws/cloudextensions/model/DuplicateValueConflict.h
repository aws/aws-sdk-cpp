/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A field that must be unique has a value another resource already
 * uses.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/DuplicateValueConflict">AWS
 * API Reference</a></p>
 */
class DuplicateValueConflict {
 public:
  AWS_CLOUDEXTENSIONS_API DuplicateValueConflict() = default;
  AWS_CLOUDEXTENSIONS_API DuplicateValueConflict(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API DuplicateValueConflict& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The name of the field causing a conflict.</p>
   */
  inline const Aws::String& GetField() const { return m_field; }
  inline bool FieldHasBeenSet() const { return m_fieldHasBeenSet; }
  template <typename FieldT = Aws::String>
  void SetField(FieldT&& value) {
    m_fieldHasBeenSet = true;
    m_field = std::forward<FieldT>(value);
  }
  template <typename FieldT = Aws::String>
  DuplicateValueConflict& WithField(FieldT&& value) {
    SetField(std::forward<FieldT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the conflicting field.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  DuplicateValueConflict& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the conflicting item.</p>
   */
  inline const Aws::String& GetConflictsWith() const { return m_conflictsWith; }
  inline bool ConflictsWithHasBeenSet() const { return m_conflictsWithHasBeenSet; }
  template <typename ConflictsWithT = Aws::String>
  void SetConflictsWith(ConflictsWithT&& value) {
    m_conflictsWithHasBeenSet = true;
    m_conflictsWith = std::forward<ConflictsWithT>(value);
  }
  template <typename ConflictsWithT = Aws::String>
  DuplicateValueConflict& WithConflictsWith(ConflictsWithT&& value) {
    SetConflictsWith(std::forward<ConflictsWithT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_field;

  Aws::String m_value;

  Aws::String m_conflictsWith;
  bool m_fieldHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_conflictsWithHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
