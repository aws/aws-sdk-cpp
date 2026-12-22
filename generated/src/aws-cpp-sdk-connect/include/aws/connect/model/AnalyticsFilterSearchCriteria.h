/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsBooleanFilterCondition.h>
#include <aws/connect/model/AnalyticsMetricFilterCondition.h>
#include <aws/connect/model/AnalyticsNumberFilterCondition.h>
#include <aws/connect/model/AnalyticsStringFilterCondition.h>
#include <aws/connect/model/AnalyticsTagFilterCondition.h>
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
 * <p>Filter criteria. Combine conditions with <code>AndConditions</code> and
 * <code>OrConditions</code>. Set one condition type, or one combination, per
 * criteria.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsFilterSearchCriteria">AWS
 * API Reference</a></p>
 */
class AnalyticsFilterSearchCriteria {
 public:
  AWS_CONNECT_API AnalyticsFilterSearchCriteria() = default;
  AWS_CONNECT_API AnalyticsFilterSearchCriteria(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsFilterSearchCriteria& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Criteria of which at least one must match.</p>
   */
  inline const Aws::Vector<AnalyticsFilterSearchCriteria>& GetOrConditions() const { return m_orConditions; }
  inline bool OrConditionsHasBeenSet() const { return m_orConditionsHasBeenSet; }
  template <typename OrConditionsT = Aws::Vector<AnalyticsFilterSearchCriteria>>
  void SetOrConditions(OrConditionsT&& value) {
    m_orConditionsHasBeenSet = true;
    m_orConditions = std::forward<OrConditionsT>(value);
  }
  template <typename OrConditionsT = Aws::Vector<AnalyticsFilterSearchCriteria>>
  AnalyticsFilterSearchCriteria& WithOrConditions(OrConditionsT&& value) {
    SetOrConditions(std::forward<OrConditionsT>(value));
    return *this;
  }
  template <typename OrConditionsT = AnalyticsFilterSearchCriteria>
  AnalyticsFilterSearchCriteria& AddOrConditions(OrConditionsT&& value) {
    m_orConditionsHasBeenSet = true;
    m_orConditions.emplace_back(std::forward<OrConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Criteria that must all match.</p>
   */
  inline const Aws::Vector<AnalyticsFilterSearchCriteria>& GetAndConditions() const { return m_andConditions; }
  inline bool AndConditionsHasBeenSet() const { return m_andConditionsHasBeenSet; }
  template <typename AndConditionsT = Aws::Vector<AnalyticsFilterSearchCriteria>>
  void SetAndConditions(AndConditionsT&& value) {
    m_andConditionsHasBeenSet = true;
    m_andConditions = std::forward<AndConditionsT>(value);
  }
  template <typename AndConditionsT = Aws::Vector<AnalyticsFilterSearchCriteria>>
  AnalyticsFilterSearchCriteria& WithAndConditions(AndConditionsT&& value) {
    SetAndConditions(std::forward<AndConditionsT>(value));
    return *this;
  }
  template <typename AndConditionsT = AnalyticsFilterSearchCriteria>
  AnalyticsFilterSearchCriteria& AddAndConditions(AndConditionsT&& value) {
    m_andConditionsHasBeenSet = true;
    m_andConditions.emplace_back(std::forward<AndConditionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A condition on a number value.</p>
   */
  inline const AnalyticsNumberFilterCondition& GetNumberCondition() const { return m_numberCondition; }
  inline bool NumberConditionHasBeenSet() const { return m_numberConditionHasBeenSet; }
  template <typename NumberConditionT = AnalyticsNumberFilterCondition>
  void SetNumberCondition(NumberConditionT&& value) {
    m_numberConditionHasBeenSet = true;
    m_numberCondition = std::forward<NumberConditionT>(value);
  }
  template <typename NumberConditionT = AnalyticsNumberFilterCondition>
  AnalyticsFilterSearchCriteria& WithNumberCondition(NumberConditionT&& value) {
    SetNumberCondition(std::forward<NumberConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A condition on a string value.</p>
   */
  inline const AnalyticsStringFilterCondition& GetStringCondition() const { return m_stringCondition; }
  inline bool StringConditionHasBeenSet() const { return m_stringConditionHasBeenSet; }
  template <typename StringConditionT = AnalyticsStringFilterCondition>
  void SetStringCondition(StringConditionT&& value) {
    m_stringConditionHasBeenSet = true;
    m_stringCondition = std::forward<StringConditionT>(value);
  }
  template <typename StringConditionT = AnalyticsStringFilterCondition>
  AnalyticsFilterSearchCriteria& WithStringCondition(StringConditionT&& value) {
    SetStringCondition(std::forward<StringConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A condition on a boolean value.</p>
   */
  inline const AnalyticsBooleanFilterCondition& GetBooleanCondition() const { return m_booleanCondition; }
  inline bool BooleanConditionHasBeenSet() const { return m_booleanConditionHasBeenSet; }
  template <typename BooleanConditionT = AnalyticsBooleanFilterCondition>
  void SetBooleanCondition(BooleanConditionT&& value) {
    m_booleanConditionHasBeenSet = true;
    m_booleanCondition = std::forward<BooleanConditionT>(value);
  }
  template <typename BooleanConditionT = AnalyticsBooleanFilterCondition>
  AnalyticsFilterSearchCriteria& WithBooleanCondition(BooleanConditionT&& value) {
    SetBooleanCondition(std::forward<BooleanConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A condition on a metric value.</p>
   */
  inline const AnalyticsMetricFilterCondition& GetMetricCondition() const { return m_metricCondition; }
  inline bool MetricConditionHasBeenSet() const { return m_metricConditionHasBeenSet; }
  template <typename MetricConditionT = AnalyticsMetricFilterCondition>
  void SetMetricCondition(MetricConditionT&& value) {
    m_metricConditionHasBeenSet = true;
    m_metricCondition = std::forward<MetricConditionT>(value);
  }
  template <typename MetricConditionT = AnalyticsMetricFilterCondition>
  AnalyticsFilterSearchCriteria& WithMetricCondition(MetricConditionT&& value) {
    SetMetricCondition(std::forward<MetricConditionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A condition on resource tags.</p>
   */
  inline const AnalyticsTagFilterCondition& GetTagCondition() const { return m_tagCondition; }
  inline bool TagConditionHasBeenSet() const { return m_tagConditionHasBeenSet; }
  template <typename TagConditionT = AnalyticsTagFilterCondition>
  void SetTagCondition(TagConditionT&& value) {
    m_tagConditionHasBeenSet = true;
    m_tagCondition = std::forward<TagConditionT>(value);
  }
  template <typename TagConditionT = AnalyticsTagFilterCondition>
  AnalyticsFilterSearchCriteria& WithTagCondition(TagConditionT&& value) {
    SetTagCondition(std::forward<TagConditionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AnalyticsFilterSearchCriteria> m_orConditions;

  Aws::Vector<AnalyticsFilterSearchCriteria> m_andConditions;

  AnalyticsNumberFilterCondition m_numberCondition;

  AnalyticsStringFilterCondition m_stringCondition;

  AnalyticsBooleanFilterCondition m_booleanCondition;

  AnalyticsMetricFilterCondition m_metricCondition;

  AnalyticsTagFilterCondition m_tagCondition;
  bool m_orConditionsHasBeenSet = false;
  bool m_andConditionsHasBeenSet = false;
  bool m_numberConditionHasBeenSet = false;
  bool m_stringConditionHasBeenSet = false;
  bool m_booleanConditionHasBeenSet = false;
  bool m_metricConditionHasBeenSet = false;
  bool m_tagConditionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
