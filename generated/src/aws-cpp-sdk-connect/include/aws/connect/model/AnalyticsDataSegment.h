/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsFilterSearchCriteria.h>
#include <aws/connect/model/AnalyticsTimeRangeSegment.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>A data segment. A data segment has a time range or filters, which the metrics
 * in a widget read from.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsDataSegment">AWS
 * API Reference</a></p>
 */
class AnalyticsDataSegment {
 public:
  AWS_CONNECT_API AnalyticsDataSegment() = default;
  AWS_CONNECT_API AnalyticsDataSegment(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsDataSegment& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the data segment. Valid values: <code>Initial</code> |
   * <code>Benchmark</code>.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AnalyticsDataSegment& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time range of the data segment.</p>
   */
  inline const AnalyticsTimeRangeSegment& GetTimeRange() const { return m_timeRange; }
  inline bool TimeRangeHasBeenSet() const { return m_timeRangeHasBeenSet; }
  template <typename TimeRangeT = AnalyticsTimeRangeSegment>
  void SetTimeRange(TimeRangeT&& value) {
    m_timeRangeHasBeenSet = true;
    m_timeRange = std::forward<TimeRangeT>(value);
  }
  template <typename TimeRangeT = AnalyticsTimeRangeSegment>
  AnalyticsDataSegment& WithTimeRange(TimeRangeT&& value) {
    SetTimeRange(std::forward<TimeRangeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters of the data segment.</p>
   */
  inline const AnalyticsFilterSearchCriteria& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  AnalyticsDataSegment& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  AnalyticsTimeRangeSegment m_timeRange;

  AnalyticsFilterSearchCriteria m_filters;
  bool m_idHasBeenSet = false;
  bool m_timeRangeHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
