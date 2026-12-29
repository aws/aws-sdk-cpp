/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsMetricConditionComparison.h>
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
 * <p>A condition on a metric value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsMetricFilterCondition">AWS
 * API Reference</a></p>
 */
class AnalyticsMetricFilterCondition {
 public:
  AWS_CONNECT_API AnalyticsMetricFilterCondition() = default;
  AWS_CONNECT_API AnalyticsMetricFilterCondition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsMetricFilterCondition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The alias of the metric.</p> <p> Valid metrics for filtering include:
   * <code>CURRENT_ACTIVE_SLOTS</code> |
   * <code>CURRENT_AGENT_ADHERENCE_STATUS_DURATION</code> |
   * <code>CURRENT_AGENT_SCHEDULE_ADHERENCE</code> |
   * <code>CURRENT_SLOTS_ACTIVE</code>. </p>
   */
  inline const Aws::String& GetMetricAlias() const { return m_metricAlias; }
  inline bool MetricAliasHasBeenSet() const { return m_metricAliasHasBeenSet; }
  template <typename MetricAliasT = Aws::String>
  void SetMetricAlias(MetricAliasT&& value) {
    m_metricAliasHasBeenSet = true;
    m_metricAlias = std::forward<MetricAliasT>(value);
  }
  template <typename MetricAliasT = Aws::String>
  AnalyticsMetricFilterCondition& WithMetricAlias(MetricAliasT&& value) {
    SetMetricAlias(std::forward<MetricAliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The comparison operator. Valid values: <code>LESSER</code> |
   * <code>LESSER_OR_EQUAL</code> | <code>GREATER</code> |
   * <code>GREATER_OR_EQUAL</code> | <code>EQUAL</code> |
   * <code>NOT_APPLICABLE</code>.</p>
   */
  inline AnalyticsMetricConditionComparison GetComparison() const { return m_comparison; }
  inline bool ComparisonHasBeenSet() const { return m_comparisonHasBeenSet; }
  inline void SetComparison(AnalyticsMetricConditionComparison value) {
    m_comparisonHasBeenSet = true;
    m_comparison = value;
  }
  inline AnalyticsMetricFilterCondition& WithComparison(AnalyticsMetricConditionComparison value) {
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
  AnalyticsMetricFilterCondition& WithValues(ValuesT&& value) {
    SetValues(std::forward<ValuesT>(value));
    return *this;
  }
  inline AnalyticsMetricFilterCondition& AddValues(double value) {
    m_valuesHasBeenSet = true;
    m_values.push_back(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricAlias;

  AnalyticsMetricConditionComparison m_comparison{AnalyticsMetricConditionComparison::NOT_SET};

  Aws::Vector<double> m_values;
  bool m_metricAliasHasBeenSet = false;
  bool m_comparisonHasBeenSet = false;
  bool m_valuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
