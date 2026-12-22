/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsMetricExpressionComponent.h>
#include <aws/connect/model/MetricFilterV2.h>
#include <aws/connect/model/MetricThreshold.h>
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
 * <p>The metric to show, as a metric ID or a metric expression.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsMetricDefinition">AWS
 * API Reference</a></p>
 */
class AnalyticsMetricDefinition {
 public:
  AWS_CONNECT_API AnalyticsMetricDefinition() = default;
  AWS_CONNECT_API AnalyticsMetricDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsMetricDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the metric.</p>
   */
  inline const Aws::String& GetMetricId() const { return m_metricId; }
  inline bool MetricIdHasBeenSet() const { return m_metricIdHasBeenSet; }
  template <typename MetricIdT = Aws::String>
  void SetMetricId(MetricIdT&& value) {
    m_metricIdHasBeenSet = true;
    m_metricId = std::forward<MetricIdT>(value);
  }
  template <typename MetricIdT = Aws::String>
  AnalyticsMetricDefinition& WithMetricId(MetricIdT&& value) {
    SetMetricId(std::forward<MetricIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A metric expression that combines the metrics in
   * <code>MetricExpressionComponents</code>, for example <code>PERCENTAGE(m0,
   * m1)</code>.</p>
   */
  inline const Aws::String& GetMetricExpression() const { return m_metricExpression; }
  inline bool MetricExpressionHasBeenSet() const { return m_metricExpressionHasBeenSet; }
  template <typename MetricExpressionT = Aws::String>
  void SetMetricExpression(MetricExpressionT&& value) {
    m_metricExpressionHasBeenSet = true;
    m_metricExpression = std::forward<MetricExpressionT>(value);
  }
  template <typename MetricExpressionT = Aws::String>
  AnalyticsMetricDefinition& WithMetricExpression(MetricExpressionT&& value) {
    SetMetricExpression(std::forward<MetricExpressionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metrics that are used in the expression.</p>
   */
  inline const Aws::Vector<AnalyticsMetricExpressionComponent>& GetMetricExpressionComponents() const {
    return m_metricExpressionComponents;
  }
  inline bool MetricExpressionComponentsHasBeenSet() const { return m_metricExpressionComponentsHasBeenSet; }
  template <typename MetricExpressionComponentsT = Aws::Vector<AnalyticsMetricExpressionComponent>>
  void SetMetricExpressionComponents(MetricExpressionComponentsT&& value) {
    m_metricExpressionComponentsHasBeenSet = true;
    m_metricExpressionComponents = std::forward<MetricExpressionComponentsT>(value);
  }
  template <typename MetricExpressionComponentsT = Aws::Vector<AnalyticsMetricExpressionComponent>>
  AnalyticsMetricDefinition& WithMetricExpressionComponents(MetricExpressionComponentsT&& value) {
    SetMetricExpressionComponents(std::forward<MetricExpressionComponentsT>(value));
    return *this;
  }
  template <typename MetricExpressionComponentsT = AnalyticsMetricExpressionComponent>
  AnalyticsMetricDefinition& AddMetricExpressionComponents(MetricExpressionComponentsT&& value) {
    m_metricExpressionComponentsHasBeenSet = true;
    m_metricExpressionComponents.emplace_back(std::forward<MetricExpressionComponentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data segment that the metric reads.</p>
   */
  inline const Aws::String& GetSegmentId() const { return m_segmentId; }
  inline bool SegmentIdHasBeenSet() const { return m_segmentIdHasBeenSet; }
  template <typename SegmentIdT = Aws::String>
  void SetSegmentId(SegmentIdT&& value) {
    m_segmentIdHasBeenSet = true;
    m_segmentId = std::forward<SegmentIdT>(value);
  }
  template <typename SegmentIdT = Aws::String>
  AnalyticsMetricDefinition& WithSegmentId(SegmentIdT&& value) {
    SetSegmentId(std::forward<SegmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alias of the metric.</p>
   */
  inline const Aws::String& GetAlias() const { return m_alias; }
  inline bool AliasHasBeenSet() const { return m_aliasHasBeenSet; }
  template <typename AliasT = Aws::String>
  void SetAlias(AliasT&& value) {
    m_aliasHasBeenSet = true;
    m_alias = std::forward<AliasT>(value);
  }
  template <typename AliasT = Aws::String>
  AnalyticsMetricDefinition& WithAlias(AliasT&& value) {
    SetAlias(std::forward<AliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters of the metric.</p>
   */
  inline const Aws::Vector<MetricFilterV2>& GetMetricFilters() const { return m_metricFilters; }
  inline bool MetricFiltersHasBeenSet() const { return m_metricFiltersHasBeenSet; }
  template <typename MetricFiltersT = Aws::Vector<MetricFilterV2>>
  void SetMetricFilters(MetricFiltersT&& value) {
    m_metricFiltersHasBeenSet = true;
    m_metricFilters = std::forward<MetricFiltersT>(value);
  }
  template <typename MetricFiltersT = Aws::Vector<MetricFilterV2>>
  AnalyticsMetricDefinition& WithMetricFilters(MetricFiltersT&& value) {
    SetMetricFilters(std::forward<MetricFiltersT>(value));
    return *this;
  }
  template <typename MetricFiltersT = MetricFilterV2>
  AnalyticsMetricDefinition& AddMetricFilters(MetricFiltersT&& value) {
    m_metricFiltersHasBeenSet = true;
    m_metricFilters.emplace_back(std::forward<MetricFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The thresholds of the metric.</p>
   */
  inline const Aws::Vector<MetricThreshold>& GetThresholds() const { return m_thresholds; }
  inline bool ThresholdsHasBeenSet() const { return m_thresholdsHasBeenSet; }
  template <typename ThresholdsT = Aws::Vector<MetricThreshold>>
  void SetThresholds(ThresholdsT&& value) {
    m_thresholdsHasBeenSet = true;
    m_thresholds = std::forward<ThresholdsT>(value);
  }
  template <typename ThresholdsT = Aws::Vector<MetricThreshold>>
  AnalyticsMetricDefinition& WithThresholds(ThresholdsT&& value) {
    SetThresholds(std::forward<ThresholdsT>(value));
    return *this;
  }
  template <typename ThresholdsT = MetricThreshold>
  AnalyticsMetricDefinition& AddThresholds(ThresholdsT&& value) {
    m_thresholdsHasBeenSet = true;
    m_thresholds.emplace_back(std::forward<ThresholdsT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricId;

  Aws::String m_metricExpression;

  Aws::Vector<AnalyticsMetricExpressionComponent> m_metricExpressionComponents;

  Aws::String m_segmentId;

  Aws::String m_alias;

  Aws::Vector<MetricFilterV2> m_metricFilters;

  Aws::Vector<MetricThreshold> m_thresholds;
  bool m_metricIdHasBeenSet = false;
  bool m_metricExpressionHasBeenSet = false;
  bool m_metricExpressionComponentsHasBeenSet = false;
  bool m_segmentIdHasBeenSet = false;
  bool m_aliasHasBeenSet = false;
  bool m_metricFiltersHasBeenSet = false;
  bool m_thresholdsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
