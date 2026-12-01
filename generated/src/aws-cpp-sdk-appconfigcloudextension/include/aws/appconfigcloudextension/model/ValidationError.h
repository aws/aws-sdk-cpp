/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
#include <aws/appconfigcloudextension/model/FieldConstraint.h>
#include <aws/appconfigcloudextension/model/SemanticError.h>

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
 * <p>One validation failure: either a constraint a member failed, or a semantic
 * error.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/ValidationError">AWS
 * API Reference</a></p>
 */
class ValidationError {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API ValidationError() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API ValidationError(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API ValidationError& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A member's value failed a constraint the model declares.</p>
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
   * <p>A request the Extension refused for a reason of its own.</p>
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
}  // namespace AppConfigCloudExtension
}  // namespace Aws
