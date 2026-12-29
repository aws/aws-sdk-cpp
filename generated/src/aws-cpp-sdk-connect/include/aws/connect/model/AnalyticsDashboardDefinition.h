/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsDashboardStatus.h>
#include <aws/connect/model/AnalyticsDashboardType.h>
#include <aws/connect/model/AnalyticsDashboardWidget.h>
#include <aws/connect/model/AnalyticsDataSegment.h>
#include <aws/connect/model/AnalyticsFilterOption.h>
#include <aws/connect/model/AnalyticsFilterSearchCriteria.h>
#include <aws/connect/model/CreatedByInfo.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
 * <p>The full definition of an analytics dashboard.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsDashboardDefinition">AWS
 * API Reference</a></p>
 */
class AnalyticsDashboardDefinition {
 public:
  AWS_CONNECT_API AnalyticsDashboardDefinition() = default;
  AWS_CONNECT_API AnalyticsDashboardDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsDashboardDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the dashboard.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  AnalyticsDashboardDefinition& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the dashboard.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AnalyticsDashboardDefinition& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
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
  AnalyticsDashboardDefinition& WithName(NameT&& value) {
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
  AnalyticsDashboardDefinition& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the dashboard. Valid values: <code>PUBLISHED</code> |
   * <code>SAVED</code>.</p>
   */
  inline AnalyticsDashboardStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AnalyticsDashboardStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AnalyticsDashboardDefinition& WithStatus(AnalyticsDashboardStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the owner of the dashboard.</p>
   */
  inline const Aws::String& GetOwnerId() const { return m_ownerId; }
  inline bool OwnerIdHasBeenSet() const { return m_ownerIdHasBeenSet; }
  template <typename OwnerIdT = Aws::String>
  void SetOwnerId(OwnerIdT&& value) {
    m_ownerIdHasBeenSet = true;
    m_ownerId = std::forward<OwnerIdT>(value);
  }
  template <typename OwnerIdT = Aws::String>
  AnalyticsDashboardDefinition& WithOwnerId(OwnerIdT&& value) {
    SetOwnerId(std::forward<OwnerIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the dashboard. Valid values: <code>CUSTOMER_MANAGED</code> |
   * <code>AWS_MANAGED</code>.</p>
   */
  inline AnalyticsDashboardType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(AnalyticsDashboardType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline AnalyticsDashboardDefinition& WithType(AnalyticsDashboardType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template type that the dashboard was created from.</p>
   */
  inline const Aws::String& GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  template <typename TemplateTypeT = Aws::String>
  void SetTemplateType(TemplateTypeT&& value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = std::forward<TemplateTypeT>(value);
  }
  template <typename TemplateTypeT = Aws::String>
  AnalyticsDashboardDefinition& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template version that the dashboard was created from.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline AnalyticsDashboardDefinition& WithTemplateVersion(int value) {
    SetTemplateVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The data segments of the dashboard.</p>
   */
  inline const Aws::Vector<AnalyticsDataSegment>& GetDataSegments() const { return m_dataSegments; }
  inline bool DataSegmentsHasBeenSet() const { return m_dataSegmentsHasBeenSet; }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  void SetDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments = std::forward<DataSegmentsT>(value);
  }
  template <typename DataSegmentsT = Aws::Vector<AnalyticsDataSegment>>
  AnalyticsDashboardDefinition& WithDataSegments(DataSegmentsT&& value) {
    SetDataSegments(std::forward<DataSegmentsT>(value));
    return *this;
  }
  template <typename DataSegmentsT = AnalyticsDataSegment>
  AnalyticsDashboardDefinition& AddDataSegments(DataSegmentsT&& value) {
    m_dataSegmentsHasBeenSet = true;
    m_dataSegments.emplace_back(std::forward<DataSegmentsT>(value));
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
  AnalyticsDashboardDefinition& WithFilterOptions(FilterOptionsT&& value) {
    SetFilterOptions(std::forward<FilterOptionsT>(value));
    return *this;
  }
  template <typename FilterOptionsT = AnalyticsFilterOption>
  AnalyticsDashboardDefinition& AddFilterOptions(FilterOptionsT&& value) {
    m_filterOptionsHasBeenSet = true;
    m_filterOptions.emplace_back(std::forward<FilterOptionsT>(value));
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
  AnalyticsDashboardDefinition& WithFilters(FiltersT&& value) {
    SetFilters(std::forward<FiltersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The widgets on the dashboard.</p>
   */
  inline const Aws::Vector<AnalyticsDashboardWidget>& GetWidgets() const { return m_widgets; }
  inline bool WidgetsHasBeenSet() const { return m_widgetsHasBeenSet; }
  template <typename WidgetsT = Aws::Vector<AnalyticsDashboardWidget>>
  void SetWidgets(WidgetsT&& value) {
    m_widgetsHasBeenSet = true;
    m_widgets = std::forward<WidgetsT>(value);
  }
  template <typename WidgetsT = Aws::Vector<AnalyticsDashboardWidget>>
  AnalyticsDashboardDefinition& WithWidgets(WidgetsT&& value) {
    SetWidgets(std::forward<WidgetsT>(value));
    return *this;
  }
  template <typename WidgetsT = AnalyticsDashboardWidget>
  AnalyticsDashboardDefinition& AddWidgets(WidgetsT&& value) {
    m_widgetsHasBeenSet = true;
    m_widgets.emplace_back(std::forward<WidgetsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the dashboard was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedTime() const { return m_createdTime; }
  inline bool CreatedTimeHasBeenSet() const { return m_createdTimeHasBeenSet; }
  template <typename CreatedTimeT = Aws::Utils::DateTime>
  void SetCreatedTime(CreatedTimeT&& value) {
    m_createdTimeHasBeenSet = true;
    m_createdTime = std::forward<CreatedTimeT>(value);
  }
  template <typename CreatedTimeT = Aws::Utils::DateTime>
  AnalyticsDashboardDefinition& WithCreatedTime(CreatedTimeT&& value) {
    SetCreatedTime(std::forward<CreatedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user or identity that created the dashboard.</p>
   */
  inline const CreatedByInfo& GetCreatedUser() const { return m_createdUser; }
  inline bool CreatedUserHasBeenSet() const { return m_createdUserHasBeenSet; }
  template <typename CreatedUserT = CreatedByInfo>
  void SetCreatedUser(CreatedUserT&& value) {
    m_createdUserHasBeenSet = true;
    m_createdUser = std::forward<CreatedUserT>(value);
  }
  template <typename CreatedUserT = CreatedByInfo>
  AnalyticsDashboardDefinition& WithCreatedUser(CreatedUserT&& value) {
    SetCreatedUser(std::forward<CreatedUserT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Region where the dashboard was last modified.</p>
   */
  inline const Aws::String& GetLastModifiedRegion() const { return m_lastModifiedRegion; }
  inline bool LastModifiedRegionHasBeenSet() const { return m_lastModifiedRegionHasBeenSet; }
  template <typename LastModifiedRegionT = Aws::String>
  void SetLastModifiedRegion(LastModifiedRegionT&& value) {
    m_lastModifiedRegionHasBeenSet = true;
    m_lastModifiedRegion = std::forward<LastModifiedRegionT>(value);
  }
  template <typename LastModifiedRegionT = Aws::String>
  AnalyticsDashboardDefinition& WithLastModifiedRegion(LastModifiedRegionT&& value) {
    SetLastModifiedRegion(std::forward<LastModifiedRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the dashboard was last modified.</p>
   */
  inline const Aws::Utils::DateTime& GetLastModifiedTime() const { return m_lastModifiedTime; }
  inline bool LastModifiedTimeHasBeenSet() const { return m_lastModifiedTimeHasBeenSet; }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  void SetLastModifiedTime(LastModifiedTimeT&& value) {
    m_lastModifiedTimeHasBeenSet = true;
    m_lastModifiedTime = std::forward<LastModifiedTimeT>(value);
  }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  AnalyticsDashboardDefinition& WithLastModifiedTime(LastModifiedTimeT&& value) {
    SetLastModifiedTime(std::forward<LastModifiedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user or identity that last modified the dashboard.</p>
   */
  inline const CreatedByInfo& GetLastModifiedUser() const { return m_lastModifiedUser; }
  inline bool LastModifiedUserHasBeenSet() const { return m_lastModifiedUserHasBeenSet; }
  template <typename LastModifiedUserT = CreatedByInfo>
  void SetLastModifiedUser(LastModifiedUserT&& value) {
    m_lastModifiedUserHasBeenSet = true;
    m_lastModifiedUser = std::forward<LastModifiedUserT>(value);
  }
  template <typename LastModifiedUserT = CreatedByInfo>
  AnalyticsDashboardDefinition& WithLastModifiedUser(LastModifiedUserT&& value) {
    SetLastModifiedUser(std::forward<LastModifiedUserT>(value));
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
  AnalyticsDashboardDefinition& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  AnalyticsDashboardDefinition& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_description;

  AnalyticsDashboardStatus m_status{AnalyticsDashboardStatus::NOT_SET};

  Aws::String m_ownerId;

  AnalyticsDashboardType m_type{AnalyticsDashboardType::NOT_SET};

  Aws::String m_templateType;

  int m_templateVersion{0};

  Aws::Vector<AnalyticsDataSegment> m_dataSegments;

  Aws::Vector<AnalyticsFilterOption> m_filterOptions;

  AnalyticsFilterSearchCriteria m_filters;

  Aws::Vector<AnalyticsDashboardWidget> m_widgets;

  Aws::Utils::DateTime m_createdTime{};

  CreatedByInfo m_createdUser;

  Aws::String m_lastModifiedRegion;

  Aws::Utils::DateTime m_lastModifiedTime{};

  CreatedByInfo m_lastModifiedUser;

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_arnHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_ownerIdHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
  bool m_dataSegmentsHasBeenSet = false;
  bool m_filterOptionsHasBeenSet = false;
  bool m_filtersHasBeenSet = false;
  bool m_widgetsHasBeenSet = false;
  bool m_createdTimeHasBeenSet = false;
  bool m_createdUserHasBeenSet = false;
  bool m_lastModifiedRegionHasBeenSet = false;
  bool m_lastModifiedTimeHasBeenSet = false;
  bool m_lastModifiedUserHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
