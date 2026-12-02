/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetizationRequest.h>
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/MetricDefinition.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace AppMonetization {
namespace Model {

/**
 * <p>Input for UpdateMetric. This operation carries no scope selector: metric
 * authoring always addresses the live app. The sandbox always runs the live app's
 * draft, so its metrics are read-only through this API. Read them with GetMetric
 * or ListMetrics using scope=sandbox or stage=DRAFT.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/UpdateMetricRequest">AWS
 * API Reference</a></p>
 */
class UpdateMetricRequest : public AppMonetizationRequest {
 public:
  AWS_APPMONETIZATION_API UpdateMetricRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateMetric"; }

  AWS_APPMONETIZATION_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the app.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  UpdateMetricRequest& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the metric to update.</p>
   */
  inline const Aws::String& GetMetricId() const { return m_metricId; }
  inline bool MetricIdHasBeenSet() const { return m_metricIdHasBeenSet; }
  template <typename MetricIdT = Aws::String>
  void SetMetricId(MetricIdT&& value) {
    m_metricIdHasBeenSet = true;
    m_metricId = std::forward<MetricIdT>(value);
  }
  template <typename MetricIdT = Aws::String>
  UpdateMetricRequest& WithMetricId(MetricIdT&& value) {
    SetMetricId(std::forward<MetricIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A human-readable display name for the metric.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  UpdateMetricRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of what the metric measures.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  UpdateMetricRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The event type this metric aggregates.</p>
   */
  inline const Aws::String& GetEventType() const { return m_eventType; }
  inline bool EventTypeHasBeenSet() const { return m_eventTypeHasBeenSet; }
  template <typename EventTypeT = Aws::String>
  void SetEventType(EventTypeT&& value) {
    m_eventTypeHasBeenSet = true;
    m_eventType = std::forward<EventTypeT>(value);
  }
  template <typename EventTypeT = Aws::String>
  UpdateMetricRequest& WithEventType(EventTypeT&& value) {
    SetEventType(std::forward<EventTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The unit of measure for the metric (for example, &quot;requests&quot;), in
   * lowercase snake_case.</p>
   */
  inline const Aws::String& GetUnitName() const { return m_unitName; }
  inline bool UnitNameHasBeenSet() const { return m_unitNameHasBeenSet; }
  template <typename UnitNameT = Aws::String>
  void SetUnitName(UnitNameT&& value) {
    m_unitNameHasBeenSet = true;
    m_unitName = std::forward<UnitNameT>(value);
  }
  template <typename UnitNameT = Aws::String>
  UpdateMetricRequest& WithUnitName(UnitNameT&& value) {
    SetUnitName(std::forward<UnitNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The aggregation definition: filters, aggregation function, grouping, and
   * period.</p>
   */
  inline const MetricDefinition& GetDefinition() const { return m_definition; }
  inline bool DefinitionHasBeenSet() const { return m_definitionHasBeenSet; }
  template <typename DefinitionT = MetricDefinition>
  void SetDefinition(DefinitionT&& value) {
    m_definitionHasBeenSet = true;
    m_definition = std::forward<DefinitionT>(value);
  }
  template <typename DefinitionT = MetricDefinition>
  UpdateMetricRequest& WithDefinition(DefinitionT&& value) {
    SetDefinition(std::forward<DefinitionT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_appId;

  Aws::String m_metricId;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_eventType;

  Aws::String m_unitName;

  MetricDefinition m_definition;
  bool m_appIdHasBeenSet = false;
  bool m_metricIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_eventTypeHasBeenSet = false;
  bool m_unitNameHasBeenSet = false;
  bool m_definitionHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
