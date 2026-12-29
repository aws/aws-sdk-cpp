/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsDataSegment.h>
#include <aws/connect/model/AnalyticsFilterSearchCriteria.h>
#include <aws/connect/model/AnalyticsWidgetGrouping.h>
#include <aws/connect/model/AnalyticsWidgetMetric.h>
#include <aws/connect/model/AnalyticsWidgetSortOrder.h>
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
 * <p>The metric configuration of a widget.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsWidgetMetricConfiguration">AWS
 * API Reference</a></p>
 */
class AnalyticsWidgetMetricConfiguration {
 public:
  AWS_CONNECT_API AnalyticsWidgetMetricConfiguration() = default;
  AWS_CONNECT_API AnalyticsWidgetMetricConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsWidgetMetricConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The metrics shown in the widget.</p>
   */
  inline const Aws::Vector<AnalyticsWidgetMetric>& GetMetrics() const { return m_metrics; }
  inline bool MetricsHasBeenSet() const { return m_metricsHasBeenSet; }
  template <typename MetricsT = Aws::Vector<AnalyticsWidgetMetric>>
  void SetMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics = std::forward<MetricsT>(value);
  }
  template <typename MetricsT = Aws::Vector<AnalyticsWidgetMetric>>
  AnalyticsWidgetMetricConfiguration& WithMetrics(MetricsT&& value) {
    SetMetrics(std::forward<MetricsT>(value));
    return *this;
  }
  template <typename MetricsT = AnalyticsWidgetMetric>
  AnalyticsWidgetMetricConfiguration& AddMetrics(MetricsT&& value) {
    m_metricsHasBeenSet = true;
    m_metrics.emplace_back(std::forward<MetricsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data segments of the widget.</p>
   */
  inline const Aws::Vector<AnalyticsDataSegment>& GetDataSegments() const { return m_dataSegments; }
  inline bool DataSegmentsHasBeenSet() const { return m_dataSegmentsHasBeenSet; }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  void SetDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments = std::forward<DataSegmentsT>(value);
  }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  AnalyticsWidgetMetricConfiguration& WithDataSegments(DataSegmentsT&& value) {
    SetDataSegments(std::forward<DataSegmentsT>(value));
    return *this;
  }
  template <typename DataSegmentsT = AnalyticsDataSegment>
  AnalyticsWidgetMetricConfiguration& AddDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments.emplace_back(std::forward<DataSegmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The groupings of the widget data.</p>
   */
  inline const Aws::Vector<AnalyticsWidgetGrouping>& GetGroupings() const { return m_groupings; }
  inline bool GroupingsHasBeenSet() const { return m_groupingsHasBeenSet; }
  template <typename GroupingsT = Aws::Vector<AnalyticsWidgetGrouping>>
  void SetGroupings(GroupingsT&& value) {
    m_groupingsHasBeenSet = true;
    m_groupings = std::forward<GroupingsT>(value);
  }
  template <typename GroupingsT = Aws::Vector<AnalyticsWidgetGrouping>>
  AnalyticsWidgetMetricConfiguration& WithGroupings(GroupingsT&& value) {
    SetGroupings(std::forward<GroupingsT>(value));
    return *this;
  }
  template <typename GroupingsT = AnalyticsWidgetGrouping>
  AnalyticsWidgetMetricConfiguration& AddGroupings(GroupingsT&& value) {
    m_groupingsHasBeenSet = true;
    m_groupings.emplace_back(std::forward<GroupingsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sort order of the widget data.</p>
   */
  inline const AnalyticsWidgetSortOrder& GetSortOrder() const { return m_sortOrder; }
  inline bool SortOrderHasBeenSet() const { return m_sortOrderHasBeenSet; }
  template <typename SortOrderT = AnalyticsWidgetSortOrder>
  void SetSortOrder(SortOrderT&& value) {
    m_sortOrderHasBeenSet = true;
    m_sortOrder = std::forward<SortOrderT>(value);
  }
  template <typename SortOrderT = AnalyticsWidgetSortOrder>
  AnalyticsWidgetMetricConfiguration& WithSortOrder(SortOrderT&& value) {
    SetSortOrder(std::forward<SortOrderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters applied to the widget data.</p>
   */
  inline const AnalyticsFilterSearchCriteria& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  AnalyticsWidgetMetricConfiguration& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The default resource type of the widget.</p> <p>Valid resource types:
   * <code>AGENT</code> | <code>CONTACT_CATEGORY</code> |
   * <code>EVALUATION_FORM</code> | <code>EVALUATOR_ID</code> |
   * <code>FLOWS_RESOURCE_ID</code> | <code>FLOWS_MODULE_RESOURCE_ID</code> |
   * <code>INITIATING_FLOW</code> | <code>QUEUE</code> | <code>ROUTING_PROFILE</code>
   * | <code>TEST_CASE</code> | </p>
   */
  inline const Aws::String& GetDefaultResourceType() const { return m_defaultResourceType; }
  inline bool DefaultResourceTypeHasBeenSet() const { return m_defaultResourceTypeHasBeenSet; }
  template <typename DefaultResourceTypeT = Aws::String>
  void SetDefaultResourceType(DefaultResourceTypeT&& value) {
    m_defaultResourceTypeHasBeenSet = true;
    m_defaultResourceType = std::forward<DefaultResourceTypeT>(value);
  }
  template <typename DefaultResourceTypeT = Aws::String>
  AnalyticsWidgetMetricConfiguration& WithDefaultResourceType(DefaultResourceTypeT&& value) {
    SetDefaultResourceType(std::forward<DefaultResourceTypeT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<AnalyticsWidgetMetric> m_metrics;

  Aws::Vector<AnalyticsDataSegment> m_dataSegments;

  Aws::Vector<AnalyticsWidgetGrouping> m_groupings;

  AnalyticsWidgetSortOrder m_sortOrder;

  AnalyticsFilterSearchCriteria m_filters;

  Aws::String m_defaultResourceType;
  bool m_metricsHasBeenSet = false;
  bool m_dataSegmentsHasBeenSet = false;
  bool m_groupingsHasBeenSet = false;
  bool m_sortOrderHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_defaultResourceTypeHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
