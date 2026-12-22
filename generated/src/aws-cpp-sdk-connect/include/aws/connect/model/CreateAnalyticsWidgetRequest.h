/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/ConnectRequest.h>
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsWidgetMetricConfiguration.h>
#include <aws/connect/model/AnalyticsWidgetStatus.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Connect {
namespace Model {

/**
 */
class CreateAnalyticsWidgetRequest : public ConnectRequest {
 public:
  AWS_CONNECT_API CreateAnalyticsWidgetRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAnalyticsWidget"; }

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
  CreateAnalyticsWidgetRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the widget.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateAnalyticsWidgetRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the widget.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateAnalyticsWidgetRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the widget. Valid values: <code>PUBLISHED</code> |
   * <code>SAVED</code>. Set to <code>PUBLISHED</code> to make the widget available
   * for use in dashboards, or <code>SAVED</code> to keep it in draft state.</p>
   */
  inline AnalyticsWidgetStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AnalyticsWidgetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateAnalyticsWidgetRequest& WithStatus(AnalyticsWidgetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The presentation of the widget, as a JSON string.</p>
   */
  inline const Aws::String& GetPresentation() const { return m_presentation; }
  inline bool PresentationHasBeenSet() const { return m_presentationHasBeenSet; }
  template <typename PresentationT = Aws::String>
  void SetPresentation(PresentationT&& value) {
    m_presentationHasBeenSet = true;
    m_presentation = std::forward<PresentationT>(value);
  }
  template <typename PresentationT = Aws::String>
  CreateAnalyticsWidgetRequest& WithPresentation(PresentationT&& value) {
    SetPresentation(std::forward<PresentationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric configuration of the widget, including its metrics, groupings,
   * data segments, sort order, and filters.</p>
   */
  inline const AnalyticsWidgetMetricConfiguration& GetMetricConfiguration() const { return m_metricConfiguration; }
  inline bool MetricConfigurationHasBeenSet() const { return m_metricConfigurationHasBeenSet; }
  template <typename MetricConfigurationT = AnalyticsWidgetMetricConfiguration>
  void SetMetricConfiguration(MetricConfigurationT&& value) {
    m_metricConfigurationHasBeenSet = true;
    m_metricConfiguration = std::forward<MetricConfigurationT>(value);
  }
  template <typename MetricConfigurationT = AnalyticsWidgetMetricConfiguration>
  CreateAnalyticsWidgetRequest& WithMetricConfiguration(MetricConfigurationT&& value) {
    SetMetricConfiguration(std::forward<MetricConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags used to organize, track, or control access for this resource. For
   * example, { "Tags": {"key1":"value1", "key2":"value2"} }.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  CreateAnalyticsWidgetRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateAnalyticsWidgetRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template type that the widget is created from. This is mostly relevant
   * for Amazon Web Services managed widget templates.</p>
   */
  inline const Aws::String& GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  template <typename TemplateTypeT = Aws::String>
  void SetTemplateType(TemplateTypeT&& value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = std::forward<TemplateTypeT>(value);
  }
  template <typename TemplateTypeT = Aws::String>
  CreateAnalyticsWidgetRequest& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template version that the widget is created from. This is mostly relevant
   * for Amazon Web Services managed widget templates.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline CreateAnalyticsWidgetRequest& WithTemplateVersion(int value) {
    SetTemplateVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A unique, case-sensitive identifier that you provide to ensure the
   * idempotency of the request. If not provided, the Amazon Web Services SDK
   * populates this field. For more information about idempotency, see <a
   * href="https://aws.amazon.com/builders-library/making-retries-safe-with-idempotent-APIs/">Making
   * retries safe with idempotent APIs</a>.</p>
   */
  inline const Aws::String& GetClientToken() const { return m_clientToken; }
  inline bool ClientTokenHasBeenSet() const { return m_clientTokenHasBeenSet; }
  template <typename ClientTokenT = Aws::String>
  void SetClientToken(ClientTokenT&& value) {
    m_clientTokenHasBeenSet = true;
    m_clientToken = std::forward<ClientTokenT>(value);
  }
  template <typename ClientTokenT = Aws::String>
  CreateAnalyticsWidgetRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceId;

  Aws::String m_name;

  Aws::String m_description;

  AnalyticsWidgetStatus m_status{AnalyticsWidgetStatus::NOT_SET};

  Aws::String m_presentation;

  AnalyticsWidgetMetricConfiguration m_metricConfiguration;

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::String m_templateType;

  int m_templateVersion{0};

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_instanceIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_presentationHasBeenSet = false;
  bool m_metricConfigurationHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
