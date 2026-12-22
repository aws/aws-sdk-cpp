/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsMetricDefinition.h>
#include <aws/connect/model/AnalyticsWidgetMetricOverrides.h>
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
 * <p>A metric shown in a widget.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsWidgetMetric">AWS
 * API Reference</a></p>
 */
class AnalyticsWidgetMetric {
 public:
  AWS_CONNECT_API AnalyticsWidgetMetric() = default;
  AWS_CONNECT_API AnalyticsWidgetMetric(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsWidgetMetric& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The metric to show, as a metric ID or a metric expression.</p>
   */
  inline const AnalyticsMetricDefinition& GetMetricDefinition() const { return m_metricDefinition; }
  inline bool MetricDefinitionHasBeenSet() const { return m_metricDefinitionHasBeenSet; }
  template <typename MetricDefinitionT = AnalyticsMetricDefinition>
  void SetMetricDefinition(MetricDefinitionT&& value) {
    m_metricDefinitionHasBeenSet = true;
    m_metricDefinition = std::forward<MetricDefinitionT>(value);
  }
  template <typename MetricDefinitionT = AnalyticsMetricDefinition>
  AnalyticsWidgetMetric& WithMetricDefinition(MetricDefinitionT&& value) {
    SetMetricDefinition(std::forward<MetricDefinitionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The display properties of the metric, as a JSON string.</p> <ul> <li> <p>
   * <code>Mark</code>: The mark applied to this metric. It applies to widget
   * presentation type <code>CHART</code>. Valid values are: <code>BAR</code> |
   * <code>LINE</code>.</p> </li> <li> <p> <code>CellType</code>: The cell format for
   * the specified metric, for a <code>TABLE</code> presentation type. Valid values
   * are: <code>MINI_BAR_CHART</code> | <code>MINI_PROGRESS_BAR</code>.</p> </li>
   * <li> <p> <code>Width</code>: The width for the specified metric, for a
   * <code>TABLE</code> presentation type.</p> </li> <li> <p>
   * <code>ConditionalFormats</code>: The conditional formats for the widget, defined
   * as a list. Each list item includes the following:</p> <ul> <li> <p>
   * <code>Color</code>: The color for the conditional format. Valid values are:
   * <code>RED</code> | <code>YELLOW</code> | <code>GREEN</code>.</p> <p>Required:
   * Yes</p> </li> <li> <p> <code>AndConditions</code>: The list of conditions
   * (defined by Condition below) to match in order to display the above color.</p>
   * <p>Required: Yes if Condition is not defined</p> </li> <li> <p>
   * <code>Condition</code>: The condition to meet to display the above color. It
   * includes the following:</p> <ul> <li> <p> <code>MetricAlias</code>: The point on
   * the x-axis. Can be set to <code>{now}</code> for when <code>LAST_UPDATE</code>
   * is set for the type.</p> </li> <li> <p> <code>MetricAlias</code>: The alias for
   * the metric set in <code>Metrics</code>.</p> <p>Required: Yes</p> </li> <li> <p>
   * <code>Comparison</code>: The comparison to use for the metric. Valid values are:
   * <code>MATCHES_ANY</code> | <code>LESSER</code> | <code>LESSER_OR_EQUAL</code> |
   * <code>GREATER</code> | <code>GREATER_OR_EQUAL</code> | <code>BETWEEN</code>.</p>
   * <p>Required: Yes</p> </li> <li> <p> <code>Values</code>: The value(s) set for
   * comparison. It should include two values when using a comparison of
   * <code>BETWEEN</code>.</p> <p>Required: Yes</p> </li> <li> <p> <code>Unit</code>:
   * The unit to use for comparison. Can be set to <code>{now}</code> for when
   * <code>LAST_UPDATE</code> is set for the type.</p> <p>Required: No</p> </li>
   * </ul> <p>Required: Yes if AndConditions is not defined</p> </li> </ul> </li>
   * <li> <p> <code>Tooltip</code>: The tooltip displayed next to the metric header.
   * It includes the following:</p> <ul> <li> <p> <code>Content</code>: The content
   * to be displayed in the tooltip.</p> </li> </ul> </li> </ul>
   */
  inline const Aws::String& GetDisplayProperties() const { return m_displayProperties; }
  inline bool DisplayPropertiesHasBeenSet() const { return m_displayPropertiesHasBeenSet; }
  template <typename DisplayPropertiesT = Aws::String>
  void SetDisplayProperties(DisplayPropertiesT&& value) {
    m_displayPropertiesHasBeenSet = true;
    m_displayProperties = std::forward<DisplayPropertiesT>(value);
  }
  template <typename DisplayPropertiesT = Aws::String>
  AnalyticsWidgetMetric& WithDisplayProperties(DisplayPropertiesT&& value) {
    SetDisplayProperties(std::forward<DisplayPropertiesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Overrides for the metric.</p>
   */
  inline const AnalyticsWidgetMetricOverrides& GetOverrides() const { return m_overrides; }
  inline bool OverridesHasBeenSet() const { return m_overridesHasBeenSet; }
  template <typename OverridesT = AnalyticsWidgetMetricOverrides>
  void SetOverrides(OverridesT&& value) {
    m_overridesHasBeenSet = true;
    m_overrides = std::forward<OverridesT>(value);
  }
  template <typename OverridesT = AnalyticsWidgetMetricOverrides>
  AnalyticsWidgetMetric& WithOverrides(OverridesT&& value) {
    SetOverrides(std::forward<OverridesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The visibility of the metric.</p>
   */
  inline const Aws::String& GetVisibility() const { return m_visibility; }
  inline bool VisibilityHasBeenSet() const { return m_visibilityHasBeenSet; }
  template <typename VisibilityT = Aws::String>
  void SetVisibility(VisibilityT&& value) {
    m_visibilityHasBeenSet = true;
    m_visibility = std::forward<VisibilityT>(value);
  }
  template <typename VisibilityT = Aws::String>
  AnalyticsWidgetMetric& WithVisibility(VisibilityT&& value) {
    SetVisibility(std::forward<VisibilityT>(value));
    return *this;
  }
  ///@}
 private:
  AnalyticsMetricDefinition m_metricDefinition;

  Aws::String m_displayProperties;

  AnalyticsWidgetMetricOverrides m_overrides;

  Aws::String m_visibility;
  bool m_metricDefinitionHasBeenSet = false;
  bool m_displayPropertiesHasBeenSet = false;
  bool m_overridesHasBeenSet = false;
  bool m_visibilityHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
