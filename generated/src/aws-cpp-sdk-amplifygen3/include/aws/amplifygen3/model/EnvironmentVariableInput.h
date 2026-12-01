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
 * <p>An environment variable to set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/EnvironmentVariableInput">AWS
 * API Reference</a></p>
 */
class EnvironmentVariableInput {
 public:
  AWS_AMPLIFYGEN3_API EnvironmentVariableInput() = default;
  AWS_AMPLIFYGEN3_API EnvironmentVariableInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API EnvironmentVariableInput& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  EnvironmentVariableInput& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The value of the environment variable.</p>
   */
  inline const Aws::String& GetValue() const { return m_value; }
  inline bool ValueHasBeenSet() const { return m_valueHasBeenSet; }
  template <typename ValueT = Aws::String>
  void SetValue(ValueT&& value) {
    m_valueHasBeenSet = true;
    m_value = std::forward<ValueT>(value);
  }
  template <typename ValueT = Aws::String>
  EnvironmentVariableInput& WithValue(ValueT&& value) {
    SetValue(std::forward<ValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the environment.</p>
   */
  inline EnvironmentVariableType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(EnvironmentVariableType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline EnvironmentVariableInput& WithType(EnvironmentVariableType value) {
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
  EnvironmentVariableInput& WithComment(CommentT&& value) {
    SetComment(std::forward<CommentT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope where the environment variable is available. Valid values are
   * BUILD, RUNTIME, BACKEND, and ALL. The default is ALL.</p>
   */
  inline EnvironmentVariableScope GetScope() const { return m_scope; }
  inline bool ScopeHasBeenSet() const { return m_scopeHasBeenSet; }
  inline void SetScope(EnvironmentVariableScope value) {
    m_scopeHasBeenSet = true;
    m_scope = value;
  }
  inline EnvironmentVariableInput& WithScope(EnvironmentVariableScope value) {
    SetScope(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  Aws::String m_value;

  EnvironmentVariableType m_type{EnvironmentVariableType::NOT_SET};

  Aws::String m_comment;

  EnvironmentVariableScope m_scope{EnvironmentVariableScope::NOT_SET};
  bool m_keyHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_commentHasBeenSet = false;
  bool m_scopeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
