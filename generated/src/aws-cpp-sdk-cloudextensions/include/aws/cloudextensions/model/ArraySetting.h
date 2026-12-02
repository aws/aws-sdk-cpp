/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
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
class SettingDefinition;

/**
 * <p>Specification for an array-typed setting. The element type is described in
 * the itemDefinition.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ArraySetting">AWS
 * API Reference</a></p>
 */
class ArraySetting {
 public:
  AWS_CLOUDEXTENSIONS_API ArraySetting() = default;
  AWS_CLOUDEXTENSIONS_API ArraySetting(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ArraySetting& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The fewest items the array may hold.</p>
   */
  inline int GetMinLength() const { return m_minLength; }
  inline bool MinLengthHasBeenSet() const { return m_minLengthHasBeenSet; }
  inline void SetMinLength(int value) {
    m_minLengthHasBeenSet = true;
    m_minLength = value;
  }
  inline ArraySetting& WithMinLength(int value) {
    SetMinLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The most items the array may hold, between 1 and 100. Must be at least
   * minLength.</p>
   */
  inline int GetMaxLength() const { return m_maxLength; }
  inline bool MaxLengthHasBeenSet() const { return m_maxLengthHasBeenSet; }
  inline void SetMaxLength(int value) {
    m_maxLengthHasBeenSet = true;
    m_maxLength = value;
  }
  inline ArraySetting& WithMaxLength(int value) {
    SetMaxLength(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The definition for each element in the array.</p>
   */
  inline const SettingDefinition& GetItemDefinition() const { return *m_itemDefinition; }
  inline bool ItemDefinitionHasBeenSet() const { return m_itemDefinitionHasBeenSet; }
  template <typename ItemDefinitionT = SettingDefinition>
  void SetItemDefinition(ItemDefinitionT&& value) {
    m_itemDefinitionHasBeenSet = true;
    m_itemDefinition = Aws::MakeShared<SettingDefinition>("ArraySetting", std::forward<ItemDefinitionT>(value));
  }
  template <typename ItemDefinitionT = SettingDefinition>
  ArraySetting& WithItemDefinition(ItemDefinitionT&& value) {
    SetItemDefinition(std::forward<ItemDefinitionT>(value));
    return *this;
  }
  ///@}
 private:
  int m_minLength{0};

  int m_maxLength{0};

  std::shared_ptr<SettingDefinition> m_itemDefinition;
  bool m_minLengthHasBeenSet = false;
  bool m_maxLengthHasBeenSet = false;
  bool m_itemDefinitionHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
