/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsDashboardMetricConfiguration.h>
#include <aws/connect/model/AnalyticsFilterOption.h>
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
 * <p>A widget on a dashboard. A widget is either a link to a saved analytics
 * widget or an inline widget. To link a saved widget, set <code>Id</code>, and
 * optionally <code>RefId</code>, <code>Overrides</code>, and
 * <code>MetricConfiguration.Overrides</code>. To define an inline widget, leave
 * out <code>Id</code> and set <code>Name</code>, <code>Presentation</code>, and
 * <code>MetricConfiguration</code>. The inline widget can also optionally include
 * <code>Description</code>, <code>FilterOptions</code>, <code>RefId</code>,
 * <code>TemplateType</code>, and <code>TemplateVersion</code>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsDashboardWidget">AWS
 * API Reference</a></p>
 */
class AnalyticsDashboardWidget {
 public:
  AWS_CONNECT_API AnalyticsDashboardWidget() = default;
  AWS_CONNECT_API AnalyticsDashboardWidget(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsDashboardWidget& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The identifier of the saved widget to link.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AnalyticsDashboardWidget& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of an inline widget.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  AnalyticsDashboardWidget& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of an inline widget.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  AnalyticsDashboardWidget& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The presentation of an inline widget, as a JSON string. Some presentation
   * properties are required as indicated below.</p> <ul> <li> <p> <code>Type</code>:
   * The presentation type for the widget. Valid values are: <code>SUMMARY_ROW</code>
   * | <code>TABLE</code> | <code>CHART</code>.</p> <p>Required: Yes</p> </li> <li>
   * <p> <code>ColSpan</code>: The column span of the widget.</p> <p>Valid Range:
   * Minimum value of 1. Maximum value of 6.</p> <p>Required: Yes</p> </li> <li> <p>
   * <code>RowSpan</code>: The row span of the widget.</p> <p>Valid Range: Minimum
   * value of 1. Maximum value of 100.</p> <p>Required: Yes</p> </li> <li> <p>
   * <code>PageSize</code>: The page size of the widget, for a <code>TABLE</code> or
   * <code>CHART</code> type.</p> <p>Valid Range: Minimum value of 1. Maximum value
   * of 200.</p> <p>Required: No</p> </li> <li> <p> <code>Layout</code>: The layout
   * for the widget. It applies to type <code>CHART</code>. Valid values are:
   * <code>VERTICAL</code> | <code>HORIZONTAL</code>. It defaults to
   * <code>VERTICAL</code>.</p> <p>Required: No</p> </li> <li> <p>
   * <code>StackingProperties</code>: The stacking properties for the widget, which
   * enables series stacking. It applies to type <code>CHART</code>. It includes the
   * following:</p> <ul> <li> <p> <code>Id</code>: The identifier of the second
   * grouping set to enable stacking on.</p> </li> </ul> <p>Required: No</p> </li>
   * <li> <p> <code>Mark</code>: The mark applied to all data for the widget. It
   * applies to type <code>CHART</code>. Valid values are: <code>BAR</code> |
   * <code>LINE</code>.</p> <p>Required: No</p> </li> <li> <p>
   * <code>ExpandAll</code>: The display setting for rows to be all expanded, for a
   * <code>TABLE</code> type. Valid values are: <code>true</code> |
   * <code>false</code>. It defaults to <code>false</code>.</p> <p>Required: No</p>
   * </li> <li> <p> <code>Annotations</code>: The annotations for the widget. It
   * applies to type <code>CHART</code>. It includes the following:</p> <ul> <li> <p>
   * <code>Mark</code>: The mark for the annotation. Valid values are:
   * <code>LINE</code>.</p> <p>Required: Yes</p> </li> <li> <p>
   * <code>AnnotationType</code>: The type for the annotation. Valid values are: </p>
   * <ul> <li> <p> <code>LAST_UPDATE</code>: The most recent metric update. Useful
   * for intraday timeseries charts.</p> </li> </ul> <p>Required: Yes</p> </li> <li>
   * <p> <code>Points</code>: The points for the annotation. It includes the
   * following:</p> <ul> <li> <p> <code>X</code>: The point on the x-axis. Can be set
   * to <code>{now}</code> for when <code>LAST_UPDATE</code> is set for the type.</p>
   * </li> </ul> <p>Required: Yes</p> </li> </ul> <p>Required: No</p> </li> </ul>
   */
  inline const Aws::String& GetPresentation() const { return m_presentation; }
  inline bool PresentationHasBeenSet() const { return m_presentationHasBeenSet; }
  template <typename PresentationT = Aws::String>
  void SetPresentation(PresentationT&& value) {
    m_presentationHasBeenSet = true;
    m_presentation = std::forward<PresentationT>(value);
  }
  template <typename PresentationT = Aws::String>
  AnalyticsDashboardWidget& WithPresentation(PresentationT&& value) {
    SetPresentation(std::forward<PresentationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters that users viewing an inline widget can change.</p> <p>Valid
   * filter options: <code>AGENT</code> | <code>AGENT_STATUS</code> |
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
  AnalyticsDashboardWidget& WithFilterOptions(FilterOptionsT&& value) {
    SetFilterOptions(std::forward<FilterOptionsT>(value));
    return *this;
  }
  template <typename FilterOptionsT = AnalyticsFilterOption>
  AnalyticsDashboardWidget& AddFilterOptions(FilterOptionsT&& value) {
    m_filterOptionsHasBeenSet = true;
    m_filterOptions.emplace_back(std::forward<FilterOptionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric configuration of the widget. For an inline widget, this defines
   * the metrics. For a linked widget, set only <code>Overrides</code>.</p>
   */
  inline const AnalyticsDashboardMetricConfiguration& GetMetricConfiguration() const { return m_metricConfiguration; }
  inline bool MetricConfigurationHasBeenSet() const { return m_metricConfigurationHasBeenSet; }
  template <typename MetricConfigurationT = AnalyticsDashboardMetricConfiguration>
  void SetMetricConfiguration(MetricConfigurationT&& value) {
    m_metricConfigurationHasBeenSet = true;
    m_metricConfiguration = std::forward<MetricConfigurationT>(value);
  }
  template <typename MetricConfigurationT = AnalyticsDashboardMetricConfiguration>
  AnalyticsDashboardWidget& WithMetricConfiguration(MetricConfigurationT&& value) {
    SetMetricConfiguration(std::forward<MetricConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template type of an inline widget. This is only relevant for Amazon Web
   * Services managed widget templates.</p>
   */
  inline const Aws::String& GetTemplateType() const { return m_templateType; }
  inline bool TemplateTypeHasBeenSet() const { return m_templateTypeHasBeenSet; }
  template <typename TemplateTypeT = Aws::String>
  void SetTemplateType(TemplateTypeT&& value) {
    m_templateTypeHasBeenSet = true;
    m_templateType = std::forward<TemplateTypeT>(value);
  }
  template <typename TemplateTypeT = Aws::String>
  AnalyticsDashboardWidget& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template version of an inline widget. This is only relevant for Amazon
   * Web Services managed widget templates.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline AnalyticsDashboardWidget& WithTemplateVersion(int value) {
    SetTemplateVersion(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The reference ID of the widget on this dashboard. If you leave it out,
   * Connect Customer generates a new one on every create and update, so set it when
   * the reference ID must stay stable.</p>
   */
  inline const Aws::String& GetRefId() const { return m_refId; }
  inline bool RefIdHasBeenSet() const { return m_refIdHasBeenSet; }
  template <typename RefIdT = Aws::String>
  void SetRefId(RefIdT&& value) {
    m_refIdHasBeenSet = true;
    m_refId = std::forward<RefIdT>(value);
  }
  template <typename RefIdT = Aws::String>
  AnalyticsDashboardWidget& WithRefId(RefIdT&& value) {
    SetRefId(std::forward<RefIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Overrides for a linked saved widget, as a JSON string.</p> <ul> <li> <p>
   * <code>Name</code>: The name for the widget. </p> </li> <li> <p>
   * <code>ColSpan</code>: The column span of the widget.</p> <p>Valid Range: Minimum
   * value of 1. Maximum value of 6.</p> </li> <li> <p> <code>RowSpan</code>: The row
   * span of the widget.</p> <p>Valid Range: Minimum value of 1. Maximum value of
   * 100.</p> </li> <li> <p> <code>PageSize</code>: The page size of the widget, for
   * a <code>TABLE</code> or <code>CHART</code> type.</p> <p>Valid Range: Minimum
   * value of 1. Maximum value of 200.</p> </li> <li> <p> <code>ExpandAll</code>: The
   * display setting for rows to be all expanded, for a <code>TABLE</code> type.
   * Valid values are: <code>true</code> | <code>false</code>. It defaults to
   * <code>false</code>.</p> </li> </ul>
   */
  inline const Aws::String& GetOverrides() const { return m_overrides; }
  inline bool OverridesHasBeenSet() const { return m_overridesHasBeenSet; }
  template <typename OverridesT = Aws::String>
  void SetOverrides(OverridesT&& value) {
    m_overridesHasBeenSet = true;
    m_overrides = std::forward<OverridesT>(value);
  }
  template <typename OverridesT = Aws::String>
  AnalyticsDashboardWidget& WithOverrides(OverridesT&& value) {
    SetOverrides(std::forward<OverridesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_id;

  Aws::String m_name;

  Aws::String m_description;

  Aws::String m_presentation;

  Aws::Vector<AnalyticsFilterOption> m_filterOptions;

  AnalyticsDashboardMetricConfiguration m_metricConfiguration;

  Aws::String m_templateType;

  int m_templateVersion{0};

  Aws::String m_refId;

  Aws::String m_overrides;
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_presentationHasBeenSet = false;
  bool m_filterOptionsHasBeenSet = false;
  bool m_metricConfigurationHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
  bool m_refIdHasBeenSet = false;
  bool m_overridesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
