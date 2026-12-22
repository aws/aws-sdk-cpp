/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/ConnectRequest.h>
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsWidgetMetricConfiguration.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Connect {
namespace Model {

/**
 */
class UpdateAnalyticsWidgetContentRequest : public ConnectRequest {
 public:
  AWS_CONNECT_API UpdateAnalyticsWidgetContentRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "UpdateAnalyticsWidgetContent"; }

  AWS_CONNECT_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The identifier of the Connect Customer instance. You can <a
   * href="https://docs.aws.amazon.com/connect/latest/adminguide/find-instance-arn.html">find
   * the instance ID</a> in the Amazon Resource Name (ARN) of the instance.</p>
   */
  inline const Aws::String& GetInstanceId() const { return m_instanceId; }
  inline bool InstanceIdHasBeenSet() const { return m_instanceIdHasBeenSet; }
  template <typename InstanceIdT = Aws::String>
  void SetInstanceId(InstanceIdT&& value) {
    m_instanceIdHasBeenSet = true;
    m_instanceId = std::forward<InstanceIdT>(value);
  }
  template <typename InstanceIdT = Aws::String>
  UpdateAnalyticsWidgetContentRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the widget to update.</p>
   */
  inline const Aws::String& GetWidgetId() const { return m_widgetId; }
  inline bool WidgetIdHasBeenSet() const { return m_widgetIdHasBeenSet; }
  template <typename WidgetIdT = Aws::String>
  void SetWidgetId(WidgetIdT&& value) {
    m_widgetIdHasBeenSet = true;
    m_widgetId = std::forward<WidgetIdT>(value);
  }
  template <typename WidgetIdT = Aws::String>
  UpdateAnalyticsWidgetContentRequest& WithWidgetId(WidgetIdT&& value) {
    SetWidgetId(std::forward<WidgetIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated presentation of the widget, as a JSON string.</p>
   */
  inline const Aws::String& GetPresentation() const { return m_presentation; }
  inline bool PresentationHasBeenSet() const { return m_presentationHasBeenSet; }
  template <typename PresentationT = Aws::String>
  void SetPresentation(PresentationT&& value) {
    m_presentationHasBeenSet = true;
    m_presentation = std::forward<PresentationT>(value);
  }
  template <typename PresentationT = Aws::String>
  UpdateAnalyticsWidgetContentRequest& WithPresentation(PresentationT&& value) {
    SetPresentation(std::forward<PresentationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated metric configuration of the widget.</p>
   */
  inline const AnalyticsWidgetMetricConfiguration& GetMetricConfiguration() const { return m_metricConfiguration; }
  inline bool MetricConfigurationHasBeenSet() const { return m_metricConfigurationHasBeenSet; }
  template <typename MetricConfigurationT = AnalyticsWidgetMetricConfiguration>
  void SetMetricConfiguration(MetricConfigurationT&& value) {
    m_metricConfigurationHasBeenSet = true;
    m_metricConfiguration = std::forward<MetricConfigurationT>(value);
  }
  template <typename MetricConfigurationT = AnalyticsWidgetMetricConfiguration>
  UpdateAnalyticsWidgetContentRequest& WithMetricConfiguration(MetricConfigurationT&& value) {
    SetMetricConfiguration(std::forward<MetricConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated template type of the widget. This is mostly relevant for Amazon
   * Web Services managed widget templates.</p>
   */
  inline const Aws::String& GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  template <typename TemplateTypeT = Aws::String>
  void SetTemplateType(TemplateTypeT&& value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = std::forward<TemplateTypeT>(value);
  }
  template <typename TemplateTypeT = Aws::String>
  UpdateAnalyticsWidgetContentRequest& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The updated template version of the widget. This is mostly relevant for
   * Amazon Web Services managed widget templates.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline UpdateAnalyticsWidgetContentRequest& WithTemplateVersion(int value) {
    SetTemplateVersion(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceId;

  Aws::String m_widgetId;

  Aws::String m_presentation;

  AnalyticsWidgetMetricConfiguration m_metricConfiguration;

  Aws::String m_templateType;

  int m_templateVersion{0};
  bool m_instanceIdHasBeenSet = false;
  bool m_widgetIdHasBeenSet = false;
  bool m_presentationHasBeenSet = false;
  bool m_metricConfigurationHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
