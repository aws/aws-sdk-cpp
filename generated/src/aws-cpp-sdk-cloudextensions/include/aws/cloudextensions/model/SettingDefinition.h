/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/BooleanSetting.h>
#include <aws/cloudextensions/model/FloatSetting.h>
#include <aws/cloudextensions/model/IntegerSetting.h>
#include <aws/cloudextensions/model/StringSetting.h>
#include <aws/core/utils/memory/stl/AWSAllocator.h>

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
class ArraySetting;
class GroupSetting;

/**
 * <p>Defines the data type and validation constraints for a setting value. Exactly
 * one member must be set.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/SettingDefinition">AWS
 * API Reference</a></p>
 */
class SettingDefinition {
 public:
  AWS_CLOUDEXTENSIONS_API SettingDefinition() = default;
  AWS_CLOUDEXTENSIONS_API SettingDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API SettingDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The setting's value is a string.</p>
   */
  inline const StringSetting& GetString() const { return m_string; }
  inline bool StringHasBeenSet() const { return m_stringHasBeenSet; }
  template <typename StringT = StringSetting>
  void SetString(StringT&& value) {
    m_stringHasBeenSet = true;
    m_string = std::forward<StringT>(value);
  }
  template <typename StringT = StringSetting>
  SettingDefinition& WithString(StringT&& value) {
    SetString(std::forward<StringT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting's value is a whole number.</p>
   */
  inline const IntegerSetting& GetInteger() const { return m_integer; }
  inline bool IntegerHasBeenSet() const { return m_integerHasBeenSet; }
  template <typename IntegerT = IntegerSetting>
  void SetInteger(IntegerT&& value) {
    m_integerHasBeenSet = true;
    m_integer = std::forward<IntegerT>(value);
  }
  template <typename IntegerT = IntegerSetting>
  SettingDefinition& WithInteger(IntegerT&& value) {
    SetInteger(std::forward<IntegerT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting's value is a number that may have a fractional part.</p>
   */
  inline const FloatSetting& GetFloat() const { return m_float; }
  inline bool FloatHasBeenSet() const { return m_floatHasBeenSet; }
  template <typename FloatT = FloatSetting>
  void SetFloat(FloatT&& value) {
    m_floatHasBeenSet = true;
    m_float = std::forward<FloatT>(value);
  }
  template <typename FloatT = FloatSetting>
  SettingDefinition& WithFloat(FloatT&& value) {
    SetFloat(std::forward<FloatT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting's value is true or false.</p>
   */
  inline const BooleanSetting& GetBoolean() const { return m_boolean; }
  inline bool BooleanHasBeenSet() const { return m_booleanHasBeenSet; }
  template <typename BooleanT = BooleanSetting>
  void SetBoolean(BooleanT&& value) {
    m_booleanHasBeenSet = true;
    m_boolean = std::forward<BooleanT>(value);
  }
  template <typename BooleanT = BooleanSetting>
  SettingDefinition& WithBoolean(BooleanT&& value) {
    SetBoolean(std::forward<BooleanT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting's value is a JSON array whose items share one definition.</p>
   */
  inline const ArraySetting& GetArray() const { return *m_array; }
  inline bool ArrayHasBeenSet() const { return m_arrayHasBeenSet; }
  template <typename ArrayT = ArraySetting>
  void SetArray(ArrayT&& value) {
    m_arrayHasBeenSet = true;
    m_array = Aws::MakeShared<ArraySetting>("SettingDefinition", std::forward<ArrayT>(value));
  }
  template <typename ArrayT = ArraySetting>
  SettingDefinition& WithArray(ArrayT&& value) {
    SetArray(std::forward<ArrayT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The setting's value is a JSON object holding a nested set of settings.</p>
   */
  inline const GroupSetting& GetGroup() const { return *m_group; }
  inline bool GroupHasBeenSet() const { return m_groupHasBeenSet; }
  template <typename GroupT = GroupSetting>
  void SetGroup(GroupT&& value) {
    m_groupHasBeenSet = true;
    m_group = Aws::MakeShared<GroupSetting>("SettingDefinition", std::forward<GroupT>(value));
  }
  template <typename GroupT = GroupSetting>
  SettingDefinition& WithGroup(GroupT&& value) {
    SetGroup(std::forward<GroupT>(value));
    return *this;
  }
  ///@}
 private:
  StringSetting m_string;

  IntegerSetting m_integer;

  FloatSetting m_float;

  BooleanSetting m_boolean;

  std::shared_ptr<ArraySetting> m_array;

  std::shared_ptr<GroupSetting> m_group;
  bool m_stringHasBeenSet = false;
  bool m_integerHasBeenSet = false;
  bool m_floatHasBeenSet = false;
  bool m_booleanHasBeenSet = false;
  bool m_arrayHasBeenSet = false;
  bool m_groupHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
