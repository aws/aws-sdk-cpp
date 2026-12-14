/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/resiliencehubv2/Resiliencehubv2_EXPORTS.h>
#include <aws/resiliencehubv2/model/TestAction.h>
#include <aws/resiliencehubv2/model/TestTemplateEvaluationCriteria.h>
#include <aws/resiliencehubv2/model/TestTemplateParameter.h>
#include <aws/resiliencehubv2/model/TestTemplateTestBoundary.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace resiliencehubv2 {
namespace Model {

/**
 * <p>A pre-configured, AWS recommended test that defines which resilience
 * capability to validate, the fault actions it runs, and the parameters it
 * accepts.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/resiliencehubv2-2026-02-17/TestTemplate">AWS
 * API Reference</a></p>
 */
class TestTemplate {
 public:
  AWS_RESILIENCEHUBV2_API TestTemplate() = default;
  AWS_RESILIENCEHUBV2_API TestTemplate(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API TestTemplate& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_RESILIENCEHUBV2_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ARN of the test template.</p>
   */
  inline const Aws::String& GetTestTemplateArn() const { return m_testTemplateArn; }
  inline bool TestTemplateArnHasBeenSet() const { return m_testTemplateArnHasBeenSet; }
  template <typename TestTemplateArnT = Aws::String>
  void SetTestTemplateArn(TestTemplateArnT&& value) {
    m_testTemplateArnHasBeenSet = true;
    m_testTemplateArn = std::forward<TestTemplateArnT>(value);
  }
  template <typename TestTemplateArnT = Aws::String>
  TestTemplate& WithTestTemplateArn(TestTemplateArnT&& value) {
    SetTestTemplateArn(std::forward<TestTemplateArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the test template.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  TestTemplate& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope of the disruption that the test template simulates.</p>
   */
  inline TestTemplateTestBoundary GetTestBoundary() const { return m_testBoundary; }
  inline bool TestBoundaryHasBeenSet() const { return m_testBoundaryHasBeenSet; }
  inline void SetTestBoundary(TestTemplateTestBoundary value) {
    m_testBoundaryHasBeenSet = true;
    m_testBoundary = value;
  }
  inline TestTemplate& WithTestBoundary(TestTemplateTestBoundary value) {
    SetTestBoundary(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>How AWS Resilience Hub evaluates the runs of tests that you create from this
   * test template.</p>
   */
  inline TestTemplateEvaluationCriteria GetEvaluationCriteria() const { return m_evaluationCriteria; }
  inline bool EvaluationCriteriaHasBeenSet() const { return m_evaluationCriteriaHasBeenSet; }
  inline void SetEvaluationCriteria(TestTemplateEvaluationCriteria value) {
    m_evaluationCriteriaHasBeenSet = true;
    m_evaluationCriteria = value;
  }
  inline TestTemplate& WithEvaluationCriteria(TestTemplateEvaluationCriteria value) {
    SetEvaluationCriteria(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A description of the test template.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  TestTemplate& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the changes in this version. Absent when the version has
   * no description.</p>
   */
  inline const Aws::String& GetVersionDescription() const { return m_versionDescription; }
  inline bool VersionDescriptionHasBeenSet() const { return m_versionDescriptionHasBeenSet; }
  template <typename VersionDescriptionT = Aws::String>
  void SetVersionDescription(VersionDescriptionT&& value) {
    m_versionDescriptionHasBeenSet = true;
    m_versionDescription = std::forward<VersionDescriptionT>(value);
  }
  template <typename VersionDescriptionT = Aws::String>
  TestTemplate& WithVersionDescription(VersionDescriptionT&& value) {
    SetVersionDescription(std::forward<VersionDescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The parameters the test template accepts.</p>
   */
  inline const Aws::Vector<TestTemplateParameter>& GetParameters() const { return m_parameters; }
  inline bool ParametersHasBeenSet() const { return m_parametersHasBeenSet; }
  template <typename ParametersT = Aws::Vector<TestTemplateParameter>>
  void SetParameters(ParametersT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters = std::forward<ParametersT>(value);
  }
  template <typename ParametersT = Aws::Vector<TestTemplateParameter>>
  TestTemplate& WithParameters(ParametersT&& value) {
    SetParameters(std::forward<ParametersT>(value));
    return *this;
  }
  template <typename ParametersT = TestTemplateParameter>
  TestTemplate& AddParameters(ParametersT&& value) {
    m_parametersHasBeenSet = true;
    m_parameters.emplace_back(std::forward<ParametersT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The fault actions the test template runs.</p>
   */
  inline const Aws::Vector<TestAction>& GetActions() const { return m_actions; }
  inline bool ActionsHasBeenSet() const { return m_actionsHasBeenSet; }
  template <typename ActionsT = Aws::Vector<TestAction>>
  void SetActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions = std::forward<ActionsT>(value);
  }
  template <typename ActionsT = Aws::Vector<TestAction>>
  TestTemplate& WithActions(ActionsT&& value) {
    SetActions(std::forward<ActionsT>(value));
    return *this;
  }
  template <typename ActionsT = TestAction>
  TestTemplate& AddActions(ActionsT&& value) {
    m_actionsHasBeenSet = true;
    m_actions.emplace_back(std::forward<ActionsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum duration of a test run, in minutes, calculated from the longest
   * chain of actions in the test template. Present for custom test templates
   * only.</p>
   */
  inline int GetMaxDurationInMinutes() const { return m_maxDurationInMinutes; }
  inline bool MaxDurationInMinutesHasBeenSet() const { return m_maxDurationInMinutesHasBeenSet; }
  inline void SetMaxDurationInMinutes(int value) {
    m_maxDurationInMinutesHasBeenSet = true;
    m_maxDurationInMinutes = value;
  }
  inline TestTemplate& WithMaxDurationInMinutes(int value) {
    SetMaxDurationInMinutes(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version of the test template. Recommended test templates have a single
   * version, 1.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  TestTemplate& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the test template was created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  TestTemplate& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that the description or organization sharing of the test
   * template was last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  TestTemplate& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time that this version was created. Absent for version 1. For
   * version 1, see <code>createdAt</code>.</p>
   */
  inline const Aws::Utils::DateTime& GetVersionCreatedAt() const { return m_versionCreatedAt; }
  inline bool VersionCreatedAtHasBeenSet() const { return m_versionCreatedAtHasBeenSet; }
  template <typename VersionCreatedAtT = Aws::Utils::DateTime>
  void SetVersionCreatedAt(VersionCreatedAtT&& value) {
    m_versionCreatedAtHasBeenSet = true;
    m_versionCreatedAt = std::forward<VersionCreatedAtT>(value);
  }
  template <typename VersionCreatedAtT = Aws::Utils::DateTime>
  TestTemplate& WithVersionCreatedAt(VersionCreatedAtT&& value) {
    SetVersionCreatedAt(std::forward<VersionCreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags on the test template. Recommended test templates don't have
   * tags.</p>
   */
  inline const Aws::Map<Aws::String, Aws::String>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Map<Aws::String, Aws::String>>
  TestTemplate& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsKeyT = Aws::String, typename TagsValueT = Aws::String>
  TestTemplate& AddTags(TagsKeyT&& key, TagsValueT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace(std::forward<TagsKeyT>(key), std::forward<TagsValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specifies whether the owner shares the test template with their organization.
   * Returned only to the account that owns the template.</p>
   */
  inline bool GetSharingEnabled() const { return m_sharingEnabled; }
  inline bool SharingEnabledHasBeenSet() const { return m_sharingEnabledHasBeenSet; }
  inline void SetSharingEnabled(bool value) {
    m_sharingEnabledHasBeenSet = true;
    m_sharingEnabled = value;
  }
  inline TestTemplate& WithSharingEnabled(bool value) {
    SetSharingEnabled(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the organization that the test template is shared with.
   * Present only while sharing is enabled.</p>
   */
  inline const Aws::String& GetOrganizationId() const { return m_organizationId; }
  inline bool OrganizationIdHasBeenSet() const { return m_organizationIdHasBeenSet; }
  template <typename OrganizationIdT = Aws::String>
  void SetOrganizationId(OrganizationIdT&& value) {
    m_organizationIdHasBeenSet = true;
    m_organizationId = std::forward<OrganizationIdT>(value);
  }
  template <typename OrganizationIdT = Aws::String>
  TestTemplate& WithOrganizationId(OrganizationIdT&& value) {
    SetOrganizationId(std::forward<OrganizationIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_testTemplateArn;

  Aws::String m_name;

  TestTemplateTestBoundary m_testBoundary{TestTemplateTestBoundary::NOT_SET};

  TestTemplateEvaluationCriteria m_evaluationCriteria{TestTemplateEvaluationCriteria::NOT_SET};

  Aws::String m_description;

  Aws::String m_versionDescription;

  Aws::Vector<TestTemplateParameter> m_parameters;

  Aws::Vector<TestAction> m_actions;

  int m_maxDurationInMinutes{0};

  Aws::String m_version;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};

  Aws::Utils::DateTime m_versionCreatedAt{};

  Aws::Map<Aws::String, Aws::String> m_tags;

  bool m_sharingEnabled{false};

  Aws::String m_organizationId;
  bool m_testTemplateArnHasBeenSet = false;
  bool m_nameHasBeenSet = false;
  bool m_testBoundaryHasBeenSet = false;
  bool m_evaluationCriteriaHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_versionDescriptionHasBeenSet = false;
  bool m_parametersHasBeenSet = false;
  bool m_actionsHasBeenSet = false;
  bool m_maxDurationInMinutesHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
  bool m_versionCreatedAtHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_sharingEnabledHasBeenSet = false;
  bool m_organizationIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace resiliencehubv2
}  // namespace Aws
