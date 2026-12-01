/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/FormatType.h>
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
 * <p>Specification for a string-typed setting.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/StringSetting">AWS
 * API Reference</a></p>
 */
class StringSetting {
 public:
  AWS_CLOUDEXTENSIONS_API StringSetting() = default;
  AWS_CLOUDEXTENSIONS_API StringSetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API StringSetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The default value used when the deployer does not provide one.</p>
   */
  inline const Aws::String& GetDefault() const { return m_default; }
  inline bool DefaultHasBeenSet() const { return m_defaultHasBeenSet; }
  template <typename DefaultT = Aws::String>
  void SetDefault(DefaultT&& value) {
    m_defaultHasBeenSet = true;
    m_default = std::forward<DefaultT>(value);
  }
  template <typename DefaultT = Aws::String>
  StringSetting& WithDefault(DefaultT&& value) {
    SetDefault(std::forward<DefaultT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A named format constraint that implies additional validation (e.g. 'arn' or
   * 'filepath').</p>
   */
  inline FormatType GetFormat() const { return m_format; }
  inline bool FormatHasBeenSet() const { return m_formatHasBeenSet; }
  inline void SetFormat(FormatType value) {
    m_formatHasBeenSet = true;
    m_format = value;
  }
  inline StringSetting& WithFormat(FormatType value) {
    SetFormat(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A regular expression the value must match.</p>
   */
  inline const Aws::String& GetPattern() const { return m_pattern; }
  inline bool PatternHasBeenSet() const { return m_patternHasBeenSet; }
  template <typename PatternT = Aws::String>
  void SetPattern(PatternT&& value) {
    m_patternHasBeenSet = true;
    m_pattern = std::forward<PatternT>(value);
  }
  template <typename PatternT = Aws::String>
  StringSetting& WithPattern(PatternT&& value) {
    SetPattern(std::forward<PatternT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>An explicit list of allowed values. The deployer must choose from this
   * set.</p>
   */
  inline const Aws::Vector<Aws::String>& GetEnum() const { return m_enum; }
  inline bool EnumHasBeenSet() const { return m_enumHasBeenSet; }
  template <typename EnumT = Aws::Vector<Aws::String>>
  void SetEnum(EnumT&& value) {
    m_enumHasBeenSet = true;
    m_enum = std::forward<EnumT>(value);
  }
  template <typename EnumT = Aws::Vector<Aws::String>>
  StringSetting& WithEnum(EnumT&& value) {
    SetEnum(std::forward<EnumT>(value));
    return *this;
  }
  template <typename EnumT = Aws::String>
  StringSetting& AddEnum(EnumT&& value) {
    m_enumHasBeenSet = true;
    m_enum.emplace_back(std::forward<EnumT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The shortest length the value may have.</p>
   */
  inline int GetMinLength() const { return m_minLength; }
  inline bool MinLengthHasBeenSet() const { return m_minLengthHasBeenSet; }
  inline void SetMinLength(int value) {
    m_minLengthHasBeenSet = true;
    m_minLength = value;
  }
  inline StringSetting& WithMinLength(int value) {
    SetMinLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The longest length the value may have. Must be greater than 0 and at least
   * minLength.</p>
   */
  inline int GetMaxLength() const { return m_maxLength; }
  inline bool MaxLengthHasBeenSet() const { return m_maxLengthHasBeenSet; }
  inline void SetMaxLength(int value) {
    m_maxLengthHasBeenSet = true;
    m_maxLength = value;
  }
  inline StringSetting& WithMaxLength(int value) {
    SetMaxLength(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_default;

  FormatType m_format{FormatType::NOT_SET};

  Aws::String m_pattern;

  Aws::Vector<Aws::String> m_enum;

  int m_minLength{0};

  int m_maxLength{0};
  bool m_defaultHasBeenSet = false;
  bool m_formatHasBeenSet = false;
  bool m_patternHasBeenSet = false;
  bool m_enumHasBeenSet = false;
  bool m_minLengthHasBeenSet = false;
  bool m_maxLengthHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
