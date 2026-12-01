/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/EnvironmentVariableScope.h>
#include <aws/amplifygen3/model/EnvironmentVariableType.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>An environment variable for an environment.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentVariableOutput">AWS
 * API Reference</a></p>
 */
class EnvironmentVariableOutput {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentVariableOutput() = default;
  AWS_AMPLIFYGEN3_API EnvironmentVariableOutput(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentVariableOutput& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The key of the environment variable.</p>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  EnvironmentVariableOutput& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the environment variable. Omitted for secrets.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  EnvironmentVariableOutput& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the environment variable.</p>
   */
  inline EnvironmentVariableType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(EnvironmentVariableType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline EnvironmentVariableOutput& WithType(EnvironmentVariableType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An optional comment describing the environment variable.</p>
   */
  inline const Aws::String& GetComment() const { return m_comment; }
  inline bool CommentHasBeenSet() const { return m_commentHasBeenSet; }
  template <typename CommentT = Aws::String>
  void SetComment(CommentT&& value) {
    m_commentHasBeenSet = true;
    m_comment = std::forward<CommentT>(value);
  }
  template <typename CommentT = Aws::String>
  EnvironmentVariableOutput& WithComment(CommentT&& value) {
    SetComment(std::forward<CommentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the integration that provides this
   * environment variable, if any.</p>
   */
  inline const Aws::String& GetSourceIntegrationArn() const { return m_sourceIntegrationArn; }
  inline bool SourceIntegrationArnHasBeenSet() const { return m_sourceIntegrationArnHasBeenSet; }
  template <typename SourceIntegrationArnT = Aws::String>
  void SetSourceIntegrationArn(SourceIntegrationArnT&& value) {
    m_sourceIntegrationArnHasBeenSet = true;
    m_sourceIntegrationArn = std::forward<SourceIntegrationArnT>(value);
  }
  template <typename SourceIntegrationArnT = Aws::String>
  EnvironmentVariableOutput& WithSourceIntegrationArn(SourceIntegrationArnT&& value) {
    SetSourceIntegrationArn(std::forward<SourceIntegrationArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope where the environment variable is available.</p>
   */
  inline EnvironmentVariableScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(EnvironmentVariableScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline EnvironmentVariableOutput& WithScope(EnvironmentVariableScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  Aws::String m_value;

  EnvironmentVariableType m_type{EnvironmentVariableType::NOT_SET};

  Aws::String m_comment;

  Aws::String m_sourceIntegrationArn;

  EnvironmentVariableScope m_scope{EnvironmentVariableScope::NOT_SET};
  bool m_keyHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_commentHasBeenSet = false;
  bool m_sourceIntegrationArnHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
