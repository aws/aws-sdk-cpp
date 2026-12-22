/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsWidgetSortDirection.h>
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
 * <p>The sort order of the widget data.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsWidgetSortOrder">AWS
 * API Reference</a></p>
 */
class AnalyticsWidgetSortOrder {
 public:
  AWS_CONNECT_API AnalyticsWidgetSortOrder() = default;
  AWS_CONNECT_API AnalyticsWidgetSortOrder(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsWidgetSortOrder& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The alias of the metric to sort by.</p>
   */
  inline const Aws::String& GetMetricAlias() const { return m_metricAlias; }
  inline bool MetricAliasHasBeenSet() const { return m_metricAliasHasBeenSet; }
  template <typename MetricAliasT = Aws::String>
  void SetMetricAlias(MetricAliasT&& value) {
    m_metricAliasHasBeenSet = true;
    m_metricAlias = std::forward<MetricAliasT>(value);
  }
  template <typename MetricAliasT = Aws::String>
  AnalyticsWidgetSortOrder& WithMetricAlias(MetricAliasT&& value) {
    SetMetricAlias(std::forward<MetricAliasT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The sort direction. Valid values: <code>ASC</code> | <code>DESC</code>.</p>
   */
  inline AnalyticsWidgetSortDirection GetDirection() const { return m_direction; }
  inline bool DirectionHasBeenSet() const { return m_directionHasBeenSet; }
  inline void SetDirection(AnalyticsWidgetSortDirection value) {
    m_directionHasBeenSet = true;
    m_direction = value;
  }
  inline AnalyticsWidgetSortOrder& WithDirection(AnalyticsWidgetSortDirection value) {
    SetDirection(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_metricAlias;

  AnalyticsWidgetSortDirection m_direction{AnalyticsWidgetSortDirection::NOT_SET};
  bool m_metricAliasHasBeenSet = false;
  bool m_directionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
