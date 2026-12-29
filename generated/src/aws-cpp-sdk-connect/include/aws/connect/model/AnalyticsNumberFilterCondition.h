/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsNumberConditionComparison.h>
#include <aws/connect/model/AnalyticsWidgetUnit.h>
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
namespace Connect {
namespace Model {

/**
 * <p>A condition on a number value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsNumberFilterCondition">AWS
 * API Reference</a></p>
 */
class AnalyticsNumberFilterCondition {
 public:
  AWS_CONNECT_API AnalyticsNumberFilterCondition() = default;
  AWS_CONNECT_API AnalyticsNumberFilterCondition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsNumberFilterCondition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The filter key. Valid values are a predefined attribute key, followed by a
   * double colon and a value. An example is <code>Language::English</code>.</p>
   */
  inline const Aws::String& GetKey() const { return m_key; }
  inline bool KeyHasBeenSet() const { return m_keyHasBeenSet; }
  template <typename KeyT = Aws::String>
  void SetKey(KeyT&& value) {
    m_keyHasBeenSet = true;
    m_key = std::forward<KeyT>(value);
  }
  template <typename KeyT = Aws::String>
  AnalyticsNumberFilterCondition& WithKey(KeyT&& value) {
    SetKey(std::forward<KeyT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The comparison operator. Valid values: <code>LESSER</code> |
   * <code>LESSER_OR_EQUAL</code> | <code>GREATER</code> |
   * <code>GREATER_OR_EQUAL</code> | <code>BETWEEN</code> | <code>EQUAL</code>.</p>
   */
  inline AnalyticsNumberConditionComparison GetComparison() const { return m_comparison; }
  inline bool ComparisonHasBeenSet() const { return m_comparisonHasBeenSet; }
  inline void SetComparison(AnalyticsNumberConditionComparison value) {
    m_comparisonHasBeenSet = true;
    m_comparison = value;
  }
  inline AnalyticsNumberFilterCondition& WithComparison(AnalyticsNumberConditionComparison value) {
    SetComparison(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values to compare against.</p>
   */
  inline const Aws::Vector<double>& GetValues() const { return m_values; }
  inline bool ValuesHasBeenSet() const { return m_valuesHasBeenSet; }
  template <typename ValuesT = Aws::Vector<double>>
  void SetValues(ValuesT&& value) {
    m_valuesHasBeenSet = true;
    m_values = std::forward<ValuesT>(value);
  }
  template <typename ValuesT = Aws::Vector<double>>
  AnalyticsNumberFilterCondition& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  inline AnalyticsNumberFilterCondition& AddValues(double value) {
    m_valuesHasBeenSet = true;
    m_values.push_back(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the filter key. Valid values: <code>PROFICIENCY</code>.</p>
   */
  inline const Aws::String& GetFilterKeyType() const { return m_filterKeyType; }
  inline bool FilterKeyTypeHasBeenSet() const { return m_filterKeyTypeHasBeenSet; }
  template <typename FilterKeyTypeT = Aws::String>
  void SetFilterKeyType(FilterKeyTypeT&& value) {
    m_filterKeyTypeHasBeenSet = true;
    m_filterKeyType = std::forward<FilterKeyTypeT>(value);
  }
  template <typename FilterKeyTypeT = Aws::String>
  AnalyticsNumberFilterCondition& WithFilterKeyType(FilterKeyTypeT&& value) {
    SetFilterKeyType(std::forward<FilterKeyTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit of the values. Valid values: <code>SECONDS</code> |
   * <code>MINUTES</code> | <code>HOURS</code> | <code>DAYS</code>.</p>
   */
  inline AnalyticsWidgetUnit GetUnit() const { return m_unit; }
  inline bool UnitHasBeenSet() const { return m_unitHasBeenSet; }
  inline void SetUnit(AnalyticsWidgetUnit value) {
    m_unitHasBeenSet = true;
    m_unit = value;
  }
  inline AnalyticsNumberFilterCondition& WithUnit(AnalyticsWidgetUnit value) {
    SetUnit(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_key;

  AnalyticsNumberConditionComparison m_comparison{AnalyticsNumberConditionComparison::NOT_SET};

  Aws::Vector<double> m_values;

  Aws::String m_filterKeyType;

  AnalyticsWidgetUnit m_unit{AnalyticsWidgetUnit::NOT_SET};
  bool m_keyHasBeenSet = false;
  bool m_comparisonHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
  bool m_filterKeyTypeHasBeenSet = false;
  bool m_unitHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
