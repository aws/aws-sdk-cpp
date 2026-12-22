/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/connect/Connect_EXPORTS.h>
#include <aws/connect/model/AnalyticsWidgetMetricConfiguration.h>
#include <aws/connect/model/AnalyticsWidgetStatus.h>
#include <aws/connect/model/AnalyticsWidgetType.h>
#include <aws/connect/model/CreatedByInfo.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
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
 * <p>Contains the full definition of an analytics widget.</p><p><h3>See Also:</h3>
 * <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/connect-2017-08-08/AnalyticsWidgetDefinition">AWS
 * API Reference</a></p>
 */
class AnalyticsWidgetDefinition {
 public:
  AWS_CONNECT_API AnalyticsWidgetDefinition() = default;
  AWS_CONNECT_API AnalyticsWidgetDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API AnalyticsWidgetDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONNECT_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the widget.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  AnalyticsWidgetDefinition& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the widget.</p>
   */
  inline const Aws::String& GetId() const { return m_id; }
  inline bool IdHasBeenSet() const { return m_idHasBeenSet; }
  template <typename IdT = Aws::String>
  void SetId(IdT&& value) {
    m_idHasBeenSet = true;
    m_id = std::forward<IdT>(value);
  }
  template <typename IdT = Aws::String>
  AnalyticsWidgetDefinition& WithId(IdT&& value) {
    SetId(std::forward<IdT>(value));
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
  AnalyticsWidgetDefinition& WithName(NameT&& value) {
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
  AnalyticsWidgetDefinition& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the widget. Valid values: <code>PUBLISHED</code> |
   * <code>SAVED</code>.</p>
   */
  inline AnalyticsWidgetStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(AnalyticsWidgetStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline AnalyticsWidgetDefinition& WithStatus(AnalyticsWidgetStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The type of the widget. Valid values: <code>CUSTOMER_MANAGED</code> |
   * <code>AWS_MANAGED</code>.</p>
   */
  inline AnalyticsWidgetType GetType() const { return m_type; }
  inline bool TypeHasBeenSet() const { return m_typeHasBeenSet; }
  inline void SetType(AnalyticsWidgetType value) {
    m_typeHasBeenSet = true;
    m_type = value;
  }
  inline AnalyticsWidgetDefinition& WithType(AnalyticsWidgetType value) {
    SetType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The category of the widget.</p>
   */
  inline const Aws::String& GetCategory() const { return m_category; }
  inline bool CategoryHasBeenSet() const { return m_categoryHasBeenSet; }
  template <typename CategoryT = Aws::String>
  void SetCategory(CategoryT&& value) {
    m_categoryHasBeenSet = true;
    m_category = std::forward<CategoryT>(value);
  }
  template <typename CategoryT = Aws::String>
  AnalyticsWidgetDefinition& WithCategory(CategoryT&& value) {
    SetCategory(std::forward<CategoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The presentation of the widget, as a JSON string.</p> <ul> <li> <p>
   * <code>Type</code>: The presentation type for the widget. Valid values are:
   * <code>SUMMARY_ROW</code> | <code>TABLE</code> | <code>CHART</code>.</p>
   * <p>Required: Yes</p> </li> <li> <p> <code>ColSpan</code>: The column span of the
   * widget.</p> <p>Valid Range: Minimum value of 1. Maximum value of 6.</p>
   * <p>Required: Yes</p> </li> <li> <p> <code>RowSpan</code>: The row span of the
   * widget.</p> <p>Valid Range: Minimum value of 1. Maximum value of 100.</p>
   * <p>Required: Yes</p> </li> <li> <p> <code>PageSize</code>: The page size of the
   * widget, for a <code>TABLE</code> or <code>CHART</code> type.</p> <p>Valid Range:
   * Minimum value of 1. Maximum value of 200.</p> <p>Required: No</p> </li> <li> <p>
   * <code>Layout</code>: The layout for the widget. It applies to type
   * <code>CHART</code>. Valid values are: <code>VERTICAL</code> |
   * <code>HORIZONTAL</code>. It defaults to <code>VERTICAL</code>.</p> <p>Required:
   * No</p> </li> <li> <p> <code>StackingProperties</code>: The stacking properties
   * for the widget, which enables series stacking. It applies to type
   * <code>CHART</code>. It includes the following:</p> <ul> <li> <p>
   * <code>Id</code>: The identifier of the second grouping set to enable stacking
   * on.</p> </li> </ul> <p>Required: No</p> </li> <li> <p> <code>Mark</code>: The
   * mark applied to all data for the widget. It applies to type <code>CHART</code>.
   * Valid values are: <code>BAR</code> | <code>LINE</code>.</p> <p>Required: No</p>
   * </li> <li> <p> <code>ExpandAll</code>: The display setting for rows to be all
   * expanded, for a <code>TABLE</code> type. Valid values are: <code>true</code> |
   * <code>false</code>. It defaults to <code>false</code>.</p> <p>Required: No</p>
   * </li> <li> <p> <code>Annotations</code>: The annotations for the widget. It
   * applies to type <code>CHART</code>. It includes the following:</p> <ul> <li> <p>
   * <code>Mark</code>: The mark for the annotation. Valid values are:
   * <code>LINE</code>.</p> <p>Required: Yes</p> </li> <li> <p>
   * <code>AnnotationType</code>: The type for the annotation. Valid values are:</p>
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
  AnalyticsWidgetDefinition& WithPresentation(PresentationT&& value) {
    SetPresentation(std::forward<PresentationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The metric configuration of the widget.</p>
   */
  inline const AnalyticsWidgetMetricConfiguration& GetMetricConfiguration() const { return m_metricConfiguration; }
  inline bool MetricConfigurationHasBeenSet() const { return m_metricConfigurationHasBeenSet; }
  template <typename MetricConfigurationT = AnalyticsWidgetMetricConfiguration>
  void SetMetricConfiguration(MetricConfigurationT&& value) {
    m_metricConfigurationHasBeenSet = true;
    m_metricConfiguration = std::forward<MetricConfigurationT>(value);
  }
  template <typename MetricConfigurationT = AnalyticsWidgetMetricConfiguration>
  AnalyticsWidgetDefinition& WithMetricConfiguration(MetricConfigurationT&& value) {
    SetMetricConfiguration(std::forward<MetricConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the widget was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedTime() const { return m_createdTime; }
  inline bool CreatedTimeHasBeenSet() const { return m_createdTimeHasBeenSet; }
  template <typename CreatedTimeT = Aws::Utils::DateTime>
  void SetCreatedTime(CreatedTimeT&& value) {
    m_createdTimeHasBeenSet = true;
    m_createdTime = std::forward<CreatedTimeT>(value);
  }
  template <typename CreatedTimeT = Aws::Utils::DateTime>
  AnalyticsWidgetDefinition& WithCreatedTime(CreatedTimeT&& value) {
    SetCreatedTime(std::forward<CreatedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user or identity that created the widget.</p>
   */
  inline const CreatedByInfo& GetCreatedUser() const { return m_createdUser; }
  inline bool CreatedUserHasBeenSet() const { return m_createdUserHasBeenSet; }
  template <typename CreatedUserT = CreatedByInfo>
  void SetCreatedUser(CreatedUserT&& value) {
    m_createdUserHasBeenSet = true;
    m_createdUser = std::forward<CreatedUserT>(value);
  }
  template <typename CreatedUserT = CreatedByInfo>
  AnalyticsWidgetDefinition& WithCreatedUser(CreatedUserT&& value) {
    SetCreatedUser(std::forward<CreatedUserT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Region where the widget was last modified.</p>
   */
  inline const Aws::String& GetLastModifiedRegion() const { return m_lastModifiedRegion; }
  inline bool LastModifiedRegionHasBeenSet() const { return m_lastModifiedRegionHasBeenSet; }
  template <typename LastModifiedRegionT = Aws::String>
  void SetLastModifiedRegion(LastModifiedRegionT&& value) {
    m_lastModifiedRegionHasBeenSet = true;
    m_lastModifiedRegion = std::forward<LastModifiedRegionT>(value);
  }
  template <typename LastModifiedRegionT = Aws::String>
  AnalyticsWidgetDefinition& WithLastModifiedRegion(LastModifiedRegionT&& value) {
    SetLastModifiedRegion(std::forward<LastModifiedRegionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The timestamp of when the widget was last modified.</p>
   */
  inline const Aws::Utils::DateTime& GetLastModifiedTime() const { return m_lastModifiedTime; }
  inline bool LastModifiedTimeHasBeenSet() const { return m_lastModifiedTimeHasBeenSet; }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  void SetLastModifiedTime(LastModifiedTimeT&& value) {
    m_lastModifiedTimeHasBeenSet = true;
    m_lastModifiedTime = std::forward<LastModifiedTimeT>(value);
  }
  template <typename LastModifiedTimeT = Aws::Utils::DateTime>
  AnalyticsWidgetDefinition& WithLastModifiedTime(LastModifiedTimeT&& value) {
    SetLastModifiedTime(std::forward<LastModifiedTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The user or identity that last modified the widget.</p>
   */
  inline const CreatedByInfo& GetLastModifiedUser() const { return m_lastModifiedUser; }
  inline bool LastModifiedUserHasBeenSet() const { return m_lastModifiedUserHasBeenSet; }
  template <typename LastModifiedUserT = CreatedByInfo>
  void SetLastModifiedUser(LastModifiedUserT&& value) {
    m_lastModifiedUserHasBeenSet = true;
    m_lastModifiedUser = std::forward<LastModifiedUserT>(value);
  }
  template <typename LastModifiedUserT = CreatedByInfo>
  AnalyticsWidgetDefinition& WithLastModifiedUser(LastModifiedUserT&& value) {
    SetLastModifiedUser(std::forward<LastModifiedUserT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template type that the widget was created from. This is mostly relevant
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
  AnalyticsWidgetDefinition& WithTemplateType(TemplateTypeT&& value) {
    SetTemplateType(std::forward<TemplateTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template version that the widget was created from. This is mostly
   * relevant for Amazon Web Services managed widget templates.</p>
   */
  inline int GetTemplateVersion() const { return m_templateVersion; }
  inline bool TemplateVersionHasBeenSet() const { return m_templateVersionHasBeenSet; }
  inline void SetTemplateVersion(int value) {
    m_templateVersionHasBeenSet = true;
    m_templateVersion = value;
  }
  inline AnalyticsWidgetDefinition& WithTemplateVersion(int value) {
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
  AnalyticsWidgetDefinition& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  AnalyticsWidgetDefinition& AddTags(TagsKeyT&& key, TagsValueT&& value) {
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

  AnalyticsWidgetStatus m_status{AnalyticsWidgetStatus::NOT_SET};

  AnalyticsWidgetType m_type{AnalyticsWidgetType::NOT_SET};

  Aws::String m_category;

  Aws::String m_presentation;

  AnalyticsWidgetMetricConfiguration m_metricConfiguration;

  Aws::Utils::DateTime m_createdTime{};

  CreatedByInfo m_createdUser;

  Aws::String m_lastModifiedRegion;

  Aws::Utils::DateTime m_lastModifiedTime{};

  CreatedByInfo m_lastModifiedUser;

  Aws::String m_templateType;

  int m_templateVersion{0};

  Aws::Map<Aws::String, Aws::String> m_tags;
  bool m_arnHasBeenSet = false;
  bool m_idHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_typeHasBeenSet = false;
  bool m_categoryHasBeenSet = false;
  bool m_presentationHasBeenSet = false;
  bool m_metricConfigurationHasBeenSet = false;
  bool m_createdTimeHasBeenSet = false;
  bool m_createdUserHasBeenSet = false;
  bool m_lastModifiedRegionHasBeenSet = false;
  bool m_lastModifiedTimeHasBeenSet = false;
  bool m_lastModifiedUserHasBeenSet = false;
  bool m_templateTypeHasBeenSet = false;
  bool m_templateVersionHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
};

}  // namespace Model
}  // namespace Connect
}  // namespace Aws
