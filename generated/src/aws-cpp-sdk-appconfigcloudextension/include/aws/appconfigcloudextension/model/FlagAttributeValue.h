/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appconfigcloudextension/AppConfigCloudExtension_EXPORTS.h>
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
namespace AppConfigCloudExtension {
namespace Model {

/**
 * <p>A flag attribute value. Exactly one member is set, according to the
 * attribute's type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appconfigcloudextension-2024-10-09/FlagAttributeValue">AWS
 * API Reference</a></p>
 */
class FlagAttributeValue {
 public:
  AWS_APPCONFIGCLOUDEXTENSION_API FlagAttributeValue() = default;
  AWS_APPCONFIGCLOUDEXTENSION_API FlagAttributeValue(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API FlagAttributeValue& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPCONFIGCLOUDEXTENSION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A string attribute value.</p>
   */
  inline const Aws::String& GetString() const { return m_string; }
  inline bool StringHasBeenSet() const { return m_stringHasBeenSet; }
  template <typename StringT = Aws::String>
  void SetString(StringT&& value) {
    m_stringHasBeenSet = true;
    m_string = std::forward<StringT>(value);
  }
  template <typename StringT = Aws::String>
  FlagAttributeValue& WithString(StringT&& value) {
    SetString(std::forward<StringT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A number attribute value.</p>
   */
  inline double GetNumber() const { return m_number; }
  inline bool NumberHasBeenSet() const { return m_numberHasBeenSet; }
  inline void SetNumber(double value) {
    m_numberHasBeenSet = true;
    m_number = value;
  }
  inline FlagAttributeValue& WithNumber(double value) {
    SetNumber(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A boolean attribute value.</p>
   */
  inline bool GetBoolean() const { return m_boolean; }
  inline bool BooleanHasBeenSet() const { return m_booleanHasBeenSet; }
  inline void SetBoolean(bool value) {
    m_booleanHasBeenSet = true;
    m_boolean = value;
  }
  inline FlagAttributeValue& WithBoolean(bool value) {
    SetBoolean(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of strings attribute value.</p>
   */
  inline const Aws::Vector<Aws::String>& GetStringList() const { return m_stringList; }
  inline bool StringListHasBeenSet() const { return m_stringListHasBeenSet; }
  template <typename StringListT = Aws::Vector<Aws::String>>
  void SetStringList(StringListT&& value) {
    m_stringListHasBeenSet = true;
    m_stringList = std::forward<StringListT>(value);
  }
  template <typename StringListT = Aws::Vector<Aws::String>>
  FlagAttributeValue& WithStringList(StringListT&& value) {
    SetStringList(std::forward<StringListT>(value));
    return *this;
  }
  template <typename StringListT = Aws::String>
  FlagAttributeValue& AddStringList(StringListT&& value) {
    m_stringListHasBeenSet = true;
    m_stringList.emplace_back(std::forward<StringListT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of numbers attribute value.</p>
   */
  inline const Aws::Vector<double>& GetNumberList() const { return m_numberList; }
  inline bool NumberListHasBeenSet() const { return m_numberListHasBeenSet; }
  template <typename NumberListT = Aws::Vector<double>>
  void SetNumberList(NumberListT&& value) {
    m_numberListHasBeenSet = true;
    m_numberList = std::forward<NumberListT>(value);
  }
  template <typename NumberListT = Aws::Vector<double>>
  FlagAttributeValue& WithNumberList(NumberListT&& value) {
    SetNumberList(std::forward<NumberListT>(value));
    return *this;
  }
  inline FlagAttributeValue& AddNumberList(double value) {
    m_numberListHasBeenSet = true;
    m_numberList.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_string;

  double m_number{0.0};

  bool m_boolean{false};

  Aws::Vector<Aws::String> m_stringList;

  Aws::Vector<double> m_numberList;
  bool m_stringHasBeenSet = false;
  bool m_numberHasBeenSet = false;
  bool m_booleanHasBeenSet = false;
  bool m_stringListHasBeenSet = false;
  bool m_numberListHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppConfigCloudExtension
}  // namespace Aws
