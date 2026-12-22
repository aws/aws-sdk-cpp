/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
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
 * <p>A metric that is used inside a metric expression.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsMetricExpressionComponent">AWS
 * API Reference</a></p>
 */
class AnalyticsMetricExpressionComponent {
 public:
  AWS_CONNECT_API AnalyticsMetricExpressionComponent() = default;
  AWS_CONNECT_API AnalyticsMetricExpressionComponent(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsMetricExpressionComponent& operator=(Aws::Utils::Json::JsonView jsonValue);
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
  AnalyticsMetricExpressionComponent& WithMetricId(MetricIdT&& value) {
    SetMetricId(std::forward<MetricIdT>(value));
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
  AnalyticsMetricExpressionComponent& WithSegmentId(SegmentIdT&& value) {
    SetSegmentId(std::forward<SegmentIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The alias that is used for the metric in the expression.</p>
   */
  inline const Aws::String& GetAlias() const { return m_alias; }
  inline bool AliasHasBeenSet() const { return m_aliasHasBeenSet; }
  template <typename AliasT = Aws::String>
  void SetAlias(AliasT&& value) {
    m_aliasHasBeenSet = true;
    m_alias = std::forward<AliasT>(value);
  }
  template <typename AliasT = Aws::String>
  AnalyticsMetricExpressionComponent& WithAlias(AliasT&& value) {
    SetAlias(std::forward<AliasT>(value));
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
  AnalyticsMetricExpressionComponent& WithThresholds(ThresholdsT&& value) {
    SetThresholds(std::forward<ThresholdsT>(value));
    return *this;
  }
  template <typename ThresholdsT = MetricThreshold>
  AnalyticsMetricExpressionComponent& AddThresholds(ThresholdsT&& value) {
    m_thresholdsHasBeenSet = true;
    m_thresholds.emplace_back(std::forward<ThresholdsT>(value));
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
  AnalyticsMetricExpressionComponent& WithMetricFilters(MetricFiltersT&& value) {
    SetMetricFilters(std::forward<MetricFiltersT>(value));
    return *this;
  }
  template <typename MetricFiltersT = MetricFilterV2>
  AnalyticsMetricExpressionComponent& AddMetricFilters(MetricFiltersT&& value) {
    m_metricFiltersHasBeenSet = true;
    m_metricFilters.emplace_back(std::forward<MetricFiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether to drop the last grouping for this component.</p>
   */
  inline bool GetDropLastGrouping() const { return m_dropLastGrouping; }
  inline bool DropLastGroupingHasBeenSet() const { return m_dropLastGroupingHasBeenSet; }
  inline void SetDropLastGrouping(bool value) {
    m_dropLastGroupingHasBeenSet = true;
    m_dropLastGrouping = value;
  }
  inline AnalyticsMetricExpressionComponent& WithDropLastGrouping(bool value) {
    SetDropLastGrouping(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricId;

  Aws::String m_segmentId;

  Aws::String m_alias;

  Aws::Vector<MetricThreshold> m_thresholds;

  Aws::Vector<MetricFilterV2> m_metricFilters;

  bool m_dropLastGrouping{false};
  bool m_metricIdHasBeenSet = false;
  bool m_segmentIdHasBeenSet = false;
  bool m_aliasHasBeenSet = false;
  bool m_thresholdsHasBeenSet = false;
  bool m_metricFiltersHasBeenSet = false;
  bool m_dropLastGroupingHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
