/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/FieldConstraint.h>
#include <aws/cloudextensions/model/SemanticError.h>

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
 * <p>One reason a request failed validation. Exactly one member is
 * set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ValidationError">AWS
 * API Reference</a></p>
 */
class ValidationError {
 public:
  AWS_CLOUDEXTENSIONS_API ValidationError() = default;
  AWS_CLOUDEXTENSIONS_API ValidationError(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ValidationError& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A field's value failed a constraint, such as a length limit or a pattern.</p>
   */
  inline const FieldConstraint& GetFieldConstraint() const { return m_fieldConstraint; }
  inline bool FieldConstraintHasBeenSet() const { return m_fieldConstraintHasBeenSet; }
  template <typename FieldConstraintT = FieldConstraint>
  void SetFieldConstraint(FieldConstraintT&& value) {
    m_fieldConstraintHasBeenSet = true;
    m_fieldConstraint = std::forward<FieldConstraintT>(value);
  }
  template <typename FieldConstraintT = FieldConstraint>
  ValidationError& WithFieldConstraint(FieldConstraintT&& value) {
    SetFieldConstraint(std::forward<FieldConstraintT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The request has a problem that a single constraint doesn't describe, such as
   * an approve entry that names no capability, or an expired nextToken.</p>
   */
  inline const SemanticError& GetSemanticError() const { return m_semanticError; }
  inline bool SemanticErrorHasBeenSet() const { return m_semanticErrorHasBeenSet; }
  template <typename SemanticErrorT = SemanticError>
  void SetSemanticError(SemanticErrorT&& value) {
    m_semanticErrorHasBeenSet = true;
    m_semanticError = std::forward<SemanticErrorT>(value);
  }
  template <typename SemanticErrorT = SemanticError>
  ValidationError& WithSemanticError(SemanticErrorT&& value) {
    SetSemanticError(std::forward<SemanticErrorT>(value));
    return *this;
  }
  ///@}
 private:
  FieldConstraint m_fieldConstraint;

  SemanticError m_semanticError;
  bool m_fieldConstraintHasBeenSet = false;
  bool m_semanticErrorHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
