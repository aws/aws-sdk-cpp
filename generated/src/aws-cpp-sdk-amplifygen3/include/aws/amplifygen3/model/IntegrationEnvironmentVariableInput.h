/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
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
 * <p>An environment variable to set for an integration.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/IntegrationEnvironmentVariableInput">AWS
 * API Reference</a></p>
 */
class IntegrationEnvironmentVariableInput {
 public:
  AWS_AMPLIFYGEN3_API IntegrationEnvironmentVariableInput() = default;
  AWS_AMPLIFYGEN3_API IntegrationEnvironmentVariableInput(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API IntegrationEnvironmentVariableInput& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  IntegrationEnvironmentVariableInput& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An alternate key to expose the environment variable under in your
   * environment.</p>
   */
  inline const Aws::String& GetKeyOverride() const { return m_keyOverride; }
  inline bool KeyOverrideHasBeenSet() const { return m_keyOverrideHasBeenSet; }
  template <typename KeyOverrideT = Aws::String>
  void SetKeyOverride(KeyOverrideT&& value) {
    m_keyOverrideHasBeenSet = true;
    m_keyOverride = std::forward<KeyOverrideT>(value);
  }
  template <typename KeyOverrideT = Aws::String>
  IntegrationEnvironmentVariableInput& WithKeyOverride(KeyOverrideT&& value) {
    SetKeyOverride(std::forward<KeyOverrideT>(value));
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
  IntegrationEnvironmentVariableInput& WithValue(ValueT&& value) {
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
  inline IntegrationEnvironmentVariableInput& WithType(EnvironmentVariableType value) {
    SetType(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  Aws::String m_keyOverride;

  Aws::String m_value;

  EnvironmentVariableType m_type{EnvironmentVariableType::NOT_SET};
  bool m_keyHasBeenSet = false;
  bool m_keyOverrideHasBeenSet = false;
  bool m_valueHasBeenSet = false;
  bool m_typeHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
