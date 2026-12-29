/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/ConnectRequest.h>
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsDashboardStatus.h>
#include <aws/connect/model/AnalyticsDashboardWidget.h>
#include <aws/connect/model/AnalyticsDataSegment.h>
#include <aws/connect/model/AnalyticsFilterOption.h>
#include <aws/connect/model/AnalyticsFilterSearchCriteria.h>
#include <aws/core/utils/UUID.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Connect {
namespace Model {

/**
 */
class CreateAnalyticsDashboardRequest : public ConnectRequest {
 public:
  AWS_CONNECT_API CreateAnalyticsDashboardRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateAnalyticsDashboard"; }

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
  CreateAnalyticsDashboardRequest& WithInstanceId(InstanceIdT&& value) {
    SetInstanceId(std::forward<InstanceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the dashboard.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  CreateAnalyticsDashboardRequest& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the dashboard.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  CreateAnalyticsDashboardRequest& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the dashboard. Valid values: <code>PUBLISHED</code> |
   * <code>SAVED</code>. Set to <code>PUBLISHED</code> to make the dashboard
   * available to users, or <code>SAVED</code> to keep it in draft state.</p>
   */
  inline AnalyticsDashboardStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AnalyticsDashboardStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline CreateAnalyticsDashboardRequest& WithStatus(AnalyticsDashboardStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the owner of the dashboard. This would correspond to a
   * Connect Customer user id.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  CreateAnalyticsDashboardRequest& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data segments of the dashboard, which narrows the set of data to retrieve
   * to a specified time range or filters. A dashboard has one or two data segments,
   * and one of them must have the <code>Id</code> <code>Initial</code> with a time
   * range set.</p>
   */
  inline const Aws::Vector<AnalyticsDataSegment>& GetDataSegments() const { return m_dataSegments; }
  inline bool DataSegmentsHasBeenSet() const { return m_dataSegmentsHasBeenSet; }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  void SetDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments = std::forward<DataSegmentsT>(value);
  }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  CreateAnalyticsDashboardRequest& WithDataSegments(DataSegmentsT&& value) {
    SetDataSegments(std::forward<DataSegmentsT>(value));
    return *this;
  }
  template <typename DataSegmentsT = AnalyticsDataSegment>
  CreateAnalyticsDashboardRequest& AddDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments.emplace_back(std::forward<DataSegmentsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters applied to all widgets on the dashboard.</p>
   */
  inline const AnalyticsFilterSearchCriteria& GetFilters() const { return m_filters; }
  inline bool FiltersHasBeenSet() const { return m_filtersHasBeenSet; }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  void SetFilters(FiltersT&& value) {
    m_filtersHasBeenSet = true;
    m_filters = std::forward<FiltersT>(value);
  }
  template <typename FiltersT = AnalyticsFilterSearchCriteria>
  CreateAnalyticsDashboardRequest& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters that users viewing the dashboard can change.</p> <p>Valid filter
   * options: <code>AGENT</code> | <code>AGENT_STATUS</code> |
   * <code>AI_AGENT_NAME</code> | <code>AI_AGENT_TYPE</code> |
   * <code>AI_PROMPT_TYPE</code> | <code>AI_TOOL_NAME</code> |
   * <code>AI_USE_CASE</code> | <code>AGENT_HIERARCHY_LEVEL_ONE</code> |
   * <code>AGENT_HIERARCHY_LEVEL_TWO</code> |
   * <code>AGENT_HIERARCHY_LEVEL_THREE</code> |
   * <code>AGENT_HIERARCHY_LEVEL_FOUR</code> |
   * <code>AGENT_HIERARCHY_LEVEL_FIVE</code> | <code>ASSIGNED_USER</code> |
   * <code>BOT_ID</code> | <code>BOT_LOCALE</code> | <code>BOT_VERSION</code> |
   * <code>CAMPAIGN</code> | <code>CAMPAIGN_DELIVERY_EVENT_TYPE</code> |
   * <code>CASE_STATUS</code> | <code>CASE_TEMPLATE_ARN</code> | <code>CHANNEL</code>
   * | <code>CONTACT_CATEGORY</code> | <code>CONTACT_STATE</code> |
   * <code>contact/segmentAttributes/connect:Subtype</code> |
   * <code>contact/segmentAttributes/connect:ValidationTestType</code> |
   * <code>contact/segmentAttributes/connect:WorkloadType</code> |
   * <code>CURRENT_ACTIVE_SLOTS</code> | <code>CURRENT_AGENT_ADHERENCE_STATUS</code>
   * | <code>CURRENT_AGENT_SCHEDULED_ACTIVITY</code> |
   * <code>CURRENT_AGENT_ADHERENCE_STATUS_DURATION</code> |
   * <code>CURRENT_AGENT_SCHEDULE_ADHERENCE</code> |
   * <code>CURRENT_SLOTS_ACTIVE</code> | <code>DELIVERY_DISPOSITION</code> |
   * <code>EMAIL_ADDRESS</code> | <code>EVALUATED_PARTICIPANT_ID</code> |
   * <code>EVALUATED_PARTICIPANT_TYPE</code> | <code>EVALUATION_FORM</code> |
   * <code>EVALUATION_QUESTION</code> | <code>EVALUATION_SECTION</code> |
   * <code>EVALUATION_SOURCE</code> | <code>EVALUATOR_ID</code> |
   * <code>FLOW_TYPE</code> | <code>FLOWS_MODULE_RESOURCE_ID</code> |
   * <code>FLOWS_RESOURCE_ID</code> | <code>INITIATING_FLOW</code> |
   * <code>LAST_UPDATED_USER</code> | <code>LIFETIME_VALUE</code> |
   * <code>PERFORMED_BY_USER_ARN</code> | <code>PROFICIENCY</code> |
   * <code>Q_CONNECT_ENABLED</code> | <code>QUEUE</code> | <code>REPEAT_CALLER</code>
   * | <code>ROUTING_PROFILE</code> | <code>ROUTING_STEP_EXPRESSION</code> |
   * <code>SLA_NAME</code> | <code>SLA_STATUS</code> | <code>TELEPHONE_NUMBER</code>
   * | <code>TEST_CASE</code> | <code>TEST_CASE_EXECUTION_RESULT</code> | </p>
   */
  inline const Aws::Vector<AnalyticsFilterOption>& GetFilterOptions() const { return m_filterOptions; }
  inline bool FilterOptionsHasBeenSet() const { return m_filterOptionsHasBeenSet; }
  template <typename FilterOptionsT = Aws::Vector<AnalyticsFilterOption>>
  void SetFilterOptions(FilterOptionsT&& value) {
    m_filterOptionsHasBeenSet = true;
    m_filterOptions = std::forward<FilterOptionsT>(value);
  }
  template <typename FilterOptionsT = Aws::Vector<AnalyticsFilterOption>>
  CreateAnalyticsDashboardRequest& WithFilterOptions(FilterOptionsT&& value) {
    SetFilterOptions(std::forward<FilterOptionsT>(value));
    return *this;
  }
  template <typename FilterOptionsT = AnalyticsFilterOption>
  CreateAnalyticsDashboardRequest& AddFilterOptions(FilterOptionsT&& value) {
    m_filterOptionsHasBeenSet = true;
    m_filterOptions.emplace_back(std::forward<FilterOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template type that the dashboard is created from.</p>
   */
  inline const Aws::String& GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  template <typename TemplateTypeT = Aws::String>
  void SetTemplateType(TemplateTypeT&& value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = std::forward<TemplateTypeT>(value);
  }
  template <typename TemplateTypeT = Aws::String>
  CreateAnalyticsDashboardRequest& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template version that the dashboard is created from.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline CreateAnalyticsDashboardRequest& WithTemplateVersion(int value) {
    SetTemplateVersion(value);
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
  CreateAnalyticsDashboardRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  CreateAnalyticsDashboardRequest& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The widgets on the dashboard. A dashboard can have 1 to 11 widgets.</p>
   */
  inline const Aws::Vector<AnalyticsDashboardWidget>& GetWidgets() const { return m_widgets; }
  inline bool WidgetsHasBeenSet() const { return m_widgetsHasBeenSet; }
  template <typename WidgetsT = Aws::Vector<AnalyticsDashboardWidget>>
  void SetWidgets(WidgetsT&& value) {
    m_widgetsHasBeenSet = true;
    m_widgets = std::forward<WidgetsT>(value);
  }
  template <typename WidgetsT = Aws::Vector<AnalyticsDashboardWidget>>
  CreateAnalyticsDashboardRequest& WithWidgets(WidgetsT&& value) {
    SetWidgets(std::forward<WidgetsT>(value));
    return *this;
  }
  template <typename WidgetsT = AnalyticsDashboardWidget>
  CreateAnalyticsDashboardRequest& AddWidgets(WidgetsT&& value) {
    m_widgetsHasBeenSet = true;
    m_widgets.emplace_back(std::forward<WidgetsT>(value));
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
  CreateAnalyticsDashboardRequest& WithClientToken(ClientTokenT&& value) {
    SetClientToken(std::forward<ClientTokenT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_instanceId;

  Aws::String m_name;

  Aws::String m_description;

  AnalyticsDashboardStatus m_status{AnalyticsDashboardStatus::NOT_SET};

  Aws::String m_ownerId;

  Aws::Vector<AnalyticsDataSegment> m_dataSegments;

  AnalyticsFilterSearchCriteria m_filters;

  Aws::Vector<AnalyticsFilterOption> m_filterOptions;

  Aws::String m_templateType;

  int m_templateVersion{0};

  Aws::Map<Aws::String, Aws::String> m_tags;

  Aws::Vector<AnalyticsDashboardWidget> m_widgets;

  Aws::String m_clientToken{Aws::Utils::UUID::PseudoRandomUUID()};
  bool m_instanceIdHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_dataSegmentsHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_filterOptionsHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_widgetsHasBeenSet = false;
  bool m_clientTokenHasBeenSet = true;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
