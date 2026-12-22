/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsFilterSearchCriteria.h>
#include <aws/connect/model/AnalyticsWidgetSortOrder.h>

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
 * <p>Overrides for the metric configuration of a linked saved
 * widget.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsMetricConfigurationOverrides">AWS
 * API Reference</a></p>
 */
class AnalyticsMetricConfigurationOverrides {
 public:
  AWS_CONNECT_API AnalyticsMetricConfigurationOverrides() = default;
  AWS_CONNECT_API AnalyticsMetricConfigurationOverrides(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsMetricConfigurationOverrides& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The sort order to use instead of the sort order of the saved widget.</p>
   */
  inline const AnalyticsWidgetSortOrder& GetSortOrder() const { return m_sortOrder; }
  inline bool SortOrderHasBeenSet() const { return m_sortOrderHasBeenSet; }
  template <typename SortOrderT = AnalyticsWidgetSortOrder>
  void SetSortOrder(SortOrderT&& value) {
    m_sortOrderHasBeenSet = true;
    m_sortOrder = std::forward<SortOrderT>(value);
  }
  template <typename SortOrderT = AnalyticsWidgetSortOrder>
  AnalyticsMetricConfigurationOverrides& WithSortOrder(SortOrderT&& value) {
    SetSortOrder(std::forward<SortOrderT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters to use instead of the filters of the saved widget.</p>
   */
  inline const AnalyticsFilterSearchCriteria& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  AnalyticsMetricConfigurationOverrides& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}
 private:
  AnalyticsWidgetSortOrder m_sortOrder;

  AnalyticsFilterSearchCriteria m_filters;
  bool m_sortOrderHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
